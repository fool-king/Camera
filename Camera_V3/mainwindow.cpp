#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "onnx_infer.h"
#include <QFileDialog>
#include <QMessageBox>
#include <QTextEdit>
#include <QTextBrowser>
#include <QAction>
#include <QWidget>
#include <QListWidget>
#include <QFile>
#include <QIODevice>
#include <QInputEvent>
#include <QDir>
#include <QtGlobal>
#include <QList>
#include <QDebug>
#include <QPushButton>
#include <QByteArray>
#include <QTextStream>
#include <QTemporaryFile>

/*void MainWindow::show_item()
{
        QIcon icon(":/Images/Effect_Result.png");
        QListWidgetItem* item = new QListWidgetItem(icon,"3",ui->File_Viewer);
        ui->File_Viewer->addItem(item);
}*/

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Camera_V2),Project_Path("")
{
    //ui->File_Viewer(installEventFilter(Ui_Camera_V2));
    ui->setupUi(this);

    ui->File_Viewer->setIconSize(QSize(20,20));                 //很重要，不设置合适的大小Icon就无法正常显示

    setWindowTitle(QStringLiteral("多维光学信息溢油检测系统"));     //若不使用QStringLiteral函数就无法正常显示

    connect(ui->a_Create_a_Project,&QAction::triggered,this,&MainWindow::Create_a_Project);
    connect(ui->a_Open_a_Project,&QAction::triggered,this,&MainWindow::Open_a_Project);
    connect(ui->a_Import_All,&QAction::triggered,this,&MainWindow::Import_Button_Clicked);
    connect(ui->File_Viewer,&QListWidget::itemClicked,this,&MainWindow::Show_Photo);
    connect(ui->a_Exam,&QAction::triggered,this,&MainWindow::Exam_Button_Clicked);
    connect(ui->a_Save_and_Quit,&QAction::triggered,this,&MainWindow::Quit_Button_Clicked);
    connect(this,&MainWindow::Call_Sweeper,this,&MainWindow::Sweeper);
    connect(this,&MainWindow::Current_Item_Been_Changed,this,&MainWindow::Show_Photo);
    //connect(ui->a_Pick,&QAction::triggered,this,&MainWindow::show_item);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::Import_Button_Clicked()
{
    QStringList Origin_Photos =  QFileDialog::getOpenFileNames(
                this,
                "Select one or more files to open",
                "/home",
                "Images (*.png *.xpm *.jpg)");
    Import_to_List(Origin_Photos);
}

void MainWindow::Import_to_List(QStringList PhotoList)
{
    if(PhotoList.isEmpty())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("文件获取失败\n"));
    }
    else if(!Project_Path.isEmpty())
    {
        QString Object_Path = Project_Path+QDir::separator()+QLatin1String("prE");
        if (!Object_Path.isEmpty())
        {
                bool State_of_W = true;
                for (int i = 0; i < PhotoList.size(); ++i)
                {
                    QFile Origin_Photo(PhotoList.at(i));
                    //file.open(QIODevice::ReadWrite);
                    if(Origin_Photo.copy(Object_Path + QDir::separator() + QFileInfo(Origin_Photo).fileName()))
                    {
                        QFile Pre_File(Object_Path + QDir::separator() + QFileInfo(Origin_Photo).fileName());
                        QString Pre_Photo = QFileInfo(Pre_File).fileName();
                        ui->File_Viewer->insertItem(i, Pre_Photo);
                        Statue_Editor(Pre_Photo,0,0);                    
                    }
                    else
                    {
                        State_of_W = false;
                        ui->Command_Block->insertPlainText(QLatin1String("文件")+PhotoList.at(i)+QLatin1String("写入失败\n"));
                    }
                    // file.close();
                }
                if(State_of_W)
                {
                    ui->Command_Block->insertPlainText(QStringLiteral("文件写入成功\n"));
                    Show_Item_Icon();
                }
        }
        else
        {
            ui->Command_Block->insertPlainText(QStringLiteral("未找到项目子目录prE\n"));
        }
    }
    else
    {
        ui->Command_Block->insertPlainText(QStringLiteral("未找到项目路径\n"));
    }
}

void MainWindow::Show_Photo()
{
    QListWidgetItem* Current_Picture = ui->File_Viewer->QListWidget::currentItem();
    if(Current_Picture->text().isEmpty())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("所选图片不存在\n"));
    }
    else
    {
        Show_Prime_Photo(Current_Picture);
        Show_Processed_Photo(Current_Picture);
    }
}

void MainWindow::Quit_Button_Clicked()
{
    emit Call_Sweeper();
    close();
}

void MainWindow::Sweeper()
{

    ui->File_Viewer->clear();
    ui->Prime_Photo->clear();
    ui->Processed_Photo->clear();
    ui->Dir_Viewer->clear();
    Project_Path = "";

}

void MainWindow::Show_Working_Directory()
{
    if(!(ui->Dir_Viewer->text()).isEmpty())
    {
        ui->Dir_Viewer->clear();
    }
    QString Temp_Project_Path = Project_Path;
    QDir Temp_Project_Dir(Temp_Project_Path.remove("\\proJ"));
    ui->Dir_Viewer->setText(Temp_Project_Dir.dirName());
}

void MainWindow::Show_Prime_Photo(QListWidgetItem* Selected_Picture)
{
    QString Prime_Photo = Project_Path+QDir::separator()+QLatin1String("prE")+QDir::separator()+Selected_Picture->text();
    QImage Image(Prime_Photo);
    double Scale_Factor = Photo_Scaler(Image);
    int New_Width = Scale_Factor*Image.width();
    int New_Height = Scale_Factor*Image.height();
    QString html = QString("<img src='%1' width='%2' height='%3'/>").arg(Prime_Photo).arg(New_Width).arg(New_Height);
    ui->Prime_Photo->setHtml(html);
}

void MainWindow::Show_Processed_Photo(QListWidgetItem * Selected_Picture)
{
    QString Processed_Photo = Project_Path+QDir::separator()+QLatin1String("prO")+QDir::separator()+Selected_Picture->text();
    QFile Processed_File(Processed_Photo);
    if(!Processed_File.exists())
    {
        //ui->Command_Block->insertPlainText("未找到检测结果文件\\n");
    }
    else
    {
        QImage Image(Processed_Photo);
        double Scale_Factor = Photo_Scaler(Image);
        int New_Width = Scale_Factor*Image.width();
        int New_Height = Scale_Factor*Image.height();
        QString html = QString("<img src='%1' width='%2' height='%3'/>").arg(Processed_Photo).arg(New_Width).arg(New_Height);
        ui->Processed_Photo->setHtml(html);

    }
}

double MainWindow::Photo_Scaler(QImage Image)
{
    int Widget_Lenth(0),New_Lenth(0),Image_Lenth(0);

    if (Image.width()>=Image.height())
    {
        Widget_Lenth = ui->Prime_Photo->width()-10;
        Image_Lenth = Image.width();
    }
    else
    {
        Widget_Lenth = ui->Prime_Photo->height()-10;
        Image_Lenth = Image.height();
    }
    New_Lenth =qMin(Image_Lenth,Widget_Lenth);
    double Scale_Factor =  double(New_Lenth)/Image_Lenth;
    return Scale_Factor;
}

void MainWindow::keyPressEvent(QKeyEvent *event)
{
    switch(event->key())
    case 0x01000013:
    case 0x01000015:
    {
        emit Current_Item_Been_Changed();
        break;
    }
}

void MainWindow::Statue_Editor(QString file_name,int line, int process_state)
{
    QFile statue_file(Project_Path+QDir::separator()+QLatin1String("Image_Status.txt"));
    if(!statue_file.exists())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("未找到状态文件\n"));
    }
    else
    {
        if(!line)
        {
            statue_file.open(QIODevice::Append);
            QTextStream out(&statue_file);
            out <<file_name<<endl<<process_state<<endl;
            statue_file.close();
        }
        else
        {
            QTemporaryFile temp_file;
            temp_file.open();
            statue_file.open(QIODevice::ReadWrite);
            QTextStream out(&temp_file);
            for(int processing_line=0;!statue_file.atEnd();processing_line++)
            {
                QString processing_line_string = statue_file.readLine();
                if(processing_line==line)
                {
                    out<<process_state<<endl;
                }
                else
                {
                    out<<processing_line_string;
                }
            }
            temp_file.close();
            statue_file.close();
            if(!statue_file.remove(Project_Path+QDir::separator()+QLatin1String("Image_Status.txt")))
            {
                ui->Command_Block->insertPlainText(QStringLiteral("无法移除原状态文件\n"));
            }
            else
            {
                if(!temp_file.copy(Project_Path+QDir::separator()+QLatin1String("Image_Status.txt")))
                {
                    ui->Command_Block->insertPlainText(QStringLiteral("修改后的状态文件丢失\n"));
                }
            }

        }

    }

}

int MainWindow::Statue_Finder(QString file_name)
{
    QFile statue_file(Project_Path+QDir::separator()+QLatin1String("Image_Status.txt"));
    if(!statue_file.exists())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("未找到状态文件\n"));
    }
    else
    {
        statue_file.open(QIODevice::ReadOnly);
        for(int processing_line=0;!statue_file.atEnd();processing_line++)
        {
            if(statue_file.readLine().trimmed()==file_name.toUtf8())
            {
                statue_file.close();
                return processing_line+1;
            }
        }
        statue_file.close();
    }
    return 0;
}

void MainWindow::Show_Item_Icon()
{
    QFile statue_file(Project_Path+QDir::separator()+QLatin1String("Image_Status.txt"));
    if(!statue_file.exists())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("未找到状态文件\n"));
    }
    else
    {
        statue_file.open(QIODevice::ReadOnly);
        for(int processing_line=0;!statue_file.atEnd();processing_line++)
        {
            QString processing_line_string = QString::fromUtf8(statue_file.readLine().trimmed());
            QList<QListWidgetItem *> edit_item = ui->File_Viewer->findItems(processing_line_string,0);
            if(!edit_item.isEmpty())
            {
                QString processing_line_statue = QString::fromUtf8(statue_file.readLine().trimmed());
                processing_line++;
                if(processing_line_statue=="1")
                {
                    edit_item.at(0)->setIcon(QIcon(":/Images/yellow.png"));
                }
                else if(processing_line_statue=="-1")
                {
                    edit_item.at(0)->setIcon(QIcon(":/Images/green.png"));
                }
                else
                {
                    edit_item.at(0)->setIcon(QIcon(":/Images/brown.png"));
                }
            }
        }
    }
}

void MainWindow::Exam_Button_Clicked()
{
    int i(0);
    for(i=0;i<ui->File_Viewer->count();i++)
    {
        QListWidgetItem * Tmp_Item = ui->File_Viewer->item(i);
        QString imgPath = Project_Path+QDir::separator()+QLatin1String("prE")+QDir::separator()+Tmp_Item->text();
        QImage  img(imgPath);
        if (img.isNull()) {
            QMessageBox::warning(this, "error", "fail load pic!");
        }
        QString model = QCoreApplication::applicationDirPath() + "/models.onnx";
        ONNXInfer infer(model, /*useCUDA=*/true);
        if (!infer.isLoaded()) {
            QMessageBox::warning(this, "error", "fail load onnx!");
        }
        int process_state=0;
        QImage pred = infer.run(img,process_state);
        pred = pred.scaled(img.width(),img.height(),Qt::IgnoreAspectRatio);
        if (pred.isNull()) {
            QMessageBox::warning(this, "error", "fail infer!");
        }
        QString ProPath = imgPath;
        ProPath.replace("prE","prO");
        QFile ProFile(ProPath);
        ProFile.open(QIODevice::WriteOnly);
        if(!pred.save(ProPath))
        {
            QMessageBox::warning(this, "error", "save error");
        }
        ProFile.close();
        int edit_line(0);
        QFileInfo ProFile_name(ProFile);
        edit_line = Statue_Finder(ProFile_name.fileName());
        Statue_Editor(ProFile_name.fileName(),edit_line,process_state);
    }
    Show_Item_Icon();
}

void MainWindow::Create_a_Project()
{
    if(!Project_Path.isEmpty())
    {
       emit Call_Sweeper();
    }
    Project_Path = QFileDialog::getExistingDirectory(this, tr("Open Directory"),
                                                      "/home",
                                                      QFileDialog::ShowDirsOnly
                                                      | QFileDialog::DontResolveSymlinks);
    if(Project_Path.isEmpty())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("未找到待创建项目路径\n"));
    }
    else
    {
        QDir Project_Dir;
        QString New_Project_Path = Project_Path.append(QDir::separator()+QLatin1String("proJ"));
        if(Project_Dir.mkdir(New_Project_Path))
        {
            ui->Command_Block->insertPlainText(QStringLiteral("项目创建成功\n"));
            if(Create_a_prE_Folder(New_Project_Path))
            {
                if(Create_a_prO_Folder(New_Project_Path))
                {
                    if(Create_a_Statue_Txt(New_Project_Path))
                    {
                        ui->Command_Block->insertPlainText(QStringLiteral("项目创建完成\n"));
                        Show_Working_Directory();
                    }
                    else
                    {
                        ui->Command_Block->insertPlainText(QStringLiteral("项目创建失败\n"));
                    }
                }
            }
        }
        else
        {
            ui->Command_Block->insertPlainText(QStringLiteral("项目已经存在，请修改项目名\n"));
        }
    }
}

void MainWindow::Open_a_Project()
{
    if(!Project_Path.isEmpty())
    {
       emit Call_Sweeper();
    }
    Project_Path = QFileDialog::getExistingDirectory(this, tr("Open Directory"),
                                                     "/home",
                                                     QFileDialog::ShowDirsOnly
                                                     | QFileDialog::DontResolveSymlinks);
    Project_Path.append(QDir::separator()+QLatin1String("proJ"));
    QString temp_prE = Project_Path.append(QDir::separator()+QLatin1String("prE"));
    QString temp_prO = Project_Path.replace("prE","prO");
    Project_Path.remove(QDir::separator()+QLatin1String("prO"));
    if(Project_Path.isEmpty())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("未找到待创建项目路径\n"));
    }
    else
    {
        QDir Check_prE(temp_prE);
        QDir Check_prO(temp_prO);
        if(!Check_prE.exists()||!Check_prO.exists())
        {
            ui->Command_Block->insertPlainText(QStringLiteral("项目不完整，无法打开该项目\n"));
        }
        else
        {
            QStringList PhotoList(Check_prE.entryList(QDir::Files | QDir::NoDotAndDotDot));
            for (int i = 0; i < PhotoList.size(); ++i)
            {
                    QListWidgetItem *item = new QListWidgetItem(QIcon(""),PhotoList.at(i));//-----------------问题
                    ui->File_Viewer->addItem(item);
            }
            ui->Command_Block->insertPlainText(QStringLiteral("项目打开成功\n"));
            Show_Working_Directory();
            Show_Item_Icon();
        }

    }
}

bool MainWindow::Create_a_prE_Folder(QString Current_Project_Path)
{
    QDir Current_Dir;
    QString New_prE_Path = Current_Project_Path.append(QDir::separator()+QLatin1String("prE"));
    if(Current_Dir.mkdir(New_prE_Path))
    {
        ui->Command_Block->insertPlainText(QStringLiteral("子目录prE创建成功\n"));
        return true;
    }
    else
    {
        ui->Command_Block->insertPlainText(QStringLiteral("子目录prE创建失败\n"));
        return false;
    }
}

bool MainWindow::Create_a_prO_Folder(QString Current_Project_Path)
{
    QDir Current_Dir;
    QString New_prO_Path = Current_Project_Path.append(QDir::separator()+QLatin1String("prO"));
    if(Current_Dir.mkdir(New_prO_Path))
    {
        ui->Command_Block->insertPlainText(QStringLiteral("子目录prO创建成功\n"));
        return true;
    }
    else
    {
        ui->Command_Block->insertPlainText(QStringLiteral("子目录prO创建失败\n"));
        return false;
    }
}

bool MainWindow::Create_a_Statue_Txt(QString New_Project_Path)
{
    QFile IS_File(New_Project_Path+QDir::separator()+QLatin1String("Image_Status.txt"));
    if(!IS_File.open(QIODevice::WriteOnly|QIODevice::Text))
    {
        ui->Command_Block->insertPlainText(QStringLiteral("无法打开状态文件\n"));
        return false;
    }
    IS_File.close();
    if(IS_File.exists())
    {
        ui->Command_Block->insertPlainText(QStringLiteral("状态文件创建成功\n"));
        return true;
    }
    else
    {
        ui->Command_Block->insertPlainText(QStringLiteral("状态文件创建失败\n"));
        return false;
    }
}

void MainWindow::on_a_Export_Select_triggered()
{
    if (ui->File_Viewer->currentItem() == nullptr) {
        QMessageBox::warning(this, "操作错误", "请先选择要导出的图片！", QMessageBox::Ok);
        return;
    }
    QString imgPath = Project_Path+QDir::separator()+QLatin1String("prE")+QDir::separator()+Tmp_Item->text();
    QImage  img(imgPath);
    if (img.isNull()) {
        QMessageBox::warning(this, "error", "fail load pic!");
    }
    QString model = QCoreApplication::applicationDirPath() + "/models.onnx";
    ONNXInfer infer(model, /*useCUDA=*/true);
    if (!infer.isLoaded()) {
        QMessageBox::warning(this, "error", "fail load onnx!");
    }
    int process_state=0;
    QImage pred = infer.run(img,process_state);
    pred = pred.scaled(img.width(),img.height(),Qt::IgnoreAspectRatio);
    if (pred.isNull()) {
        QMessageBox::warning(this, "error", "fail infer!");
    }
    QString ProPath = imgPath;
    ProPath.replace("prE","prO");
    QFile ProFile(ProPath);
    ProFile.open(QIODevice::WriteOnly);
    if(!pred.save(ProPath))
    {
        QMessageBox::warning(this, "error", "save error");
    }
    ProFile.close();
    int edit_line(0);
    QFileInfo ProFile_name(ProFile);
    edit_line = Statue_Finder(ProFile_name.fileName());
    Statue_Editor(ProFile_name.fileName(),edit_line,process_state);
}

void MainWindow::on_a_Pick_triggered()
{
    if (!isCameraConnected()) {
        QMessageBox::critical(this, "设备错误", "相机未连接，请先检查相机连接！", QMessageBox::Ok);
        return;
    }
    QString imgPath = Project_Path+QDir::separator()+QLatin1String("prE")+QDir::separator()+Tmp_Item->text();
    QImage  img(imgPath);
    if (img.isNull()) {
        QMessageBox::warning(this, "error", "fail load pic!");
    }
    QString model = QCoreApplication::applicationDirPath() + "/models.onnx";
    ONNXInfer infer(model, /*useCUDA=*/true);
    if (!infer.isLoaded()) {
        QMessageBox::warning(this, "error", "fail load onnx!");
    }
    int process_state=0;
    QImage pred = infer.run(img,process_state);
    pred = pred.scaled(img.width(),img.height(),Qt::IgnoreAspectRatio);
    if (pred.isNull()) {
        QMessageBox::warning(this, "error", "fail infer!");
    }
    QString ProPath = imgPath;
    ProPath.replace("prE","prO");
    QFile ProFile(ProPath);
    ProFile.open(QIODevice::WriteOnly);
    if(!pred.save(ProPath))
    {
        QMessageBox::warning(this, "error", "save error");
    }
    ProFile.close();
    int edit_line(0);
    QFileInfo ProFile_name(ProFile);
    edit_line = Statue_Finder(ProFile_name.fileName());
    Statue_Editor(ProFile_name.fileName(),edit_line,process_state);
}

void MainWindow::on_a_Exam_triggered()
{
    if (ui->Prime_Photo->document()->isEmpty()) {
        QMessageBox::warning(this, "操作错误", "请先打开或采集图片再进行检测！", QMessageBox::Ok);
        return;
    }
    QString imgPath = Project_Path+QDir::separator()+QLatin1String("prE")+QDir::separator()+Tmp_Item->text();
    QImage  img(imgPath);
    if (img.isNull()) {
        QMessageBox::warning(this, "error", "fail load pic!");
    }
    QString model = QCoreApplication::applicationDirPath() + "/models.onnx";
    ONNXInfer infer(model, /*useCUDA=*/true);
    if (!infer.isLoaded()) {
        QMessageBox::warning(this, "error", "fail load onnx!");
    }
    int process_state=0;
    QImage pred = infer.run(img,process_state);
    pred = pred.scaled(img.width(),img.height(),Qt::IgnoreAspectRatio);
    if (pred.isNull()) {
        QMessageBox::warning(this, "error", "fail infer!");
    }
    QString ProPath = imgPath;
    ProPath.replace("prE","prO");
    QFile ProFile(ProPath);
    ProFile.open(QIODevice::WriteOnly);
    if(!pred.save(ProPath))
    {
        QMessageBox::warning(this, "error", "save error");
    }
    ProFile.close();
    int edit_line(0);
    QFileInfo ProFile_name(ProFile);
    edit_line = Statue_Finder(ProFile_name.fileName());
    Statue_Editor(ProFile_name.fileName(),edit_line,process_state);
}



