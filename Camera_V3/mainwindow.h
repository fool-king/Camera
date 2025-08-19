#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui { class Camera_V2; }
class QWidget;
class QListWidget;
class QListWidgetItem;
class QDir;
class QFile;
class QString;
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    Ui::Camera_V2 *ui;
    QString Project_Path;
    void Show_Working_Directory();
    void Show_Prime_Photo(QListWidgetItem * Selected_Picture);
    void Show_Processed_Photo(QListWidgetItem *Selected_Picture);
    bool Create_a_prE_Folder(QString Current_Path);
    bool Create_a_prO_Folder(QString Current_Path);
    bool Create_a_Statue_Txt(QString Current_Path);
    double Photo_Scaler(QImage Image);
    void keyPressEvent(QKeyEvent *event);
    void Statue_Editor(QString file_name,int line=-1,int process_state=0);
    int Statue_Finder(QString file_name);
    void Show_Item_Icon();


signals:
    void Current_Item_Been_Changed();
    void Call_Sweeper();

private slots:
    void Create_a_Project();
    void Open_a_Project();
    void Import_Button_Clicked();
    void Import_to_List(QStringList PhotoList);
    void Exam_Button_Clicked();
    void Show_Photo();
    void Quit_Button_Clicked();
    void Sweeper();
    //void show_item();
    //void Ganerate_Image_Statue(QFile image_file);



};
#endif // MAINWINDOW_H
