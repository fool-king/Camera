/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Camera_V2
{
public:
    QAction *a_Import_All;
    QAction *a_Export_All;
    QAction *a_Export_Select;
    QAction *a_FileCamera;
    QAction *a_Video;
    QAction *a_Pick;
    QAction *a_Configuration;
    QAction *a_Exam;
    QAction *a_Save_and_Quit;
    QAction *a_Quit_Only;
    QAction *a_Open_a_Project;
    QAction *a_Create_a_Project;
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_4;
    QFrame *Left_Struct;
    QVBoxLayout *verticalLayout_4;
    QWidget *ls;
    QHBoxLayout *horizontalLayout_5;
    QSpacerItem *hs_5;
    QLabel *label;
    QSpacerItem *hs_6;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_2;
    QLineEdit *Dir_Viewer;
    QListWidget *File_Viewer;
    QFrame *Right_Struct;
    QVBoxLayout *verticalLayout_3;
    QWidget *View_Block;
    QHBoxLayout *horizontalLayout_3;
    QFrame *Left_Veiw_region;
    QVBoxLayout *verticalLayout;
    QWidget *ls_L;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *hs_1;
    QLabel *label_L;
    QSpacerItem *hs_2;
    QTextBrowser *Prime_Photo;
    QFrame *Right_Veiw_Region;
    QVBoxLayout *verticalLayout_2;
    QWidget *ls_R;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *hs_3;
    QLabel *label_R;
    QSpacerItem *hs_4;
    QTextBrowser *Processed_Photo;
    QTextEdit *Command_Block;
    QMenuBar *menubar;
    QMenu *m_Import;
    QMenu *m_Export;
    QMenu *Video;
    QMenu *M_Pick;
    QMenu *M_Configuration;
    QMenu *M_Exam;
    QMenu *M_Mode;
    QMenu *M_Quit;
    QMenu *m_Project_Manager;
    QToolBar *toolBar;

    void setupUi(QMainWindow *Camera_V2)
    {
        if (Camera_V2->objectName().isEmpty())
            Camera_V2->setObjectName(QString::fromUtf8("Camera_V2"));
        Camera_V2->setWindowModality(Qt::NonModal);
        Camera_V2->resize(2190, 1060);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Camera_V2->sizePolicy().hasHeightForWidth());
        Camera_V2->setSizePolicy(sizePolicy);
        Camera_V2->setMinimumSize(QSize(2190, 1060));
        QPalette palette;
        QBrush brush(QColor(0, 0, 0, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        QBrush brush1(QColor(255, 255, 255, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush1);
        QBrush brush2(QColor(90, 134, 234, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Light, brush2);
        QBrush brush3(QColor(75, 111, 195, 255));
        brush3.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Midlight, brush3);
        QBrush brush4(QColor(30, 44, 78, 255));
        brush4.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Dark, brush4);
        QBrush brush5(QColor(40, 59, 104, 255));
        brush5.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Active, QPalette::Text, brush);
        palette.setBrush(QPalette::Active, QPalette::BrightText, brush1);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette.setBrush(QPalette::Active, QPalette::Window, brush1);
        palette.setBrush(QPalette::Active, QPalette::Shadow, brush);
        QBrush brush6(QColor(157, 172, 205, 255));
        brush6.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::AlternateBase, brush6);
        QBrush brush7(QColor(255, 255, 220, 255));
        brush7.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::ToolTipBase, brush7);
        palette.setBrush(QPalette::Active, QPalette::ToolTipText, brush);
        QBrush brush8(QColor(0, 0, 0, 128));
        brush8.setStyle(Qt::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Active, QPalette::PlaceholderText, brush8);
#endif
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Light, brush2);
        palette.setBrush(QPalette::Inactive, QPalette::Midlight, brush3);
        palette.setBrush(QPalette::Inactive, QPalette::Dark, brush4);
        palette.setBrush(QPalette::Inactive, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette.setBrush(QPalette::Inactive, QPalette::BrightText, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Shadow, brush);
        palette.setBrush(QPalette::Inactive, QPalette::AlternateBase, brush6);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipBase, brush7);
        palette.setBrush(QPalette::Inactive, QPalette::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Inactive, QPalette::PlaceholderText, brush8);
#endif
        palette.setBrush(QPalette::Disabled, QPalette::WindowText, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Light, brush2);
        palette.setBrush(QPalette::Disabled, QPalette::Midlight, brush3);
        palette.setBrush(QPalette::Disabled, QPalette::Dark, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Mid, brush5);
        palette.setBrush(QPalette::Disabled, QPalette::Text, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::BrightText, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush4);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Shadow, brush);
        QBrush brush9(QColor(60, 89, 156, 255));
        brush9.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Disabled, QPalette::AlternateBase, brush9);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipBase, brush7);
        palette.setBrush(QPalette::Disabled, QPalette::ToolTipText, brush);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Disabled, QPalette::PlaceholderText, brush8);
#endif
        Camera_V2->setPalette(palette);
        Camera_V2->setCursor(QCursor(Qt::ArrowCursor));
        Camera_V2->setFocusPolicy(Qt::StrongFocus);
        Camera_V2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        Camera_V2->setTabShape(QTabWidget::Rounded);
        a_Import_All = new QAction(Camera_V2);
        a_Import_All->setObjectName(QString::fromUtf8("a_Import_All"));
        a_Export_All = new QAction(Camera_V2);
        a_Export_All->setObjectName(QString::fromUtf8("a_Export_All"));
        a_Export_Select = new QAction(Camera_V2);
        a_Export_Select->setObjectName(QString::fromUtf8("a_Export_Select"));
        a_FileCamera = new QAction(Camera_V2);
        a_FileCamera->setObjectName(QString::fromUtf8("a_FileCamera"));
        a_Video = new QAction(Camera_V2);
        a_Video->setObjectName(QString::fromUtf8("a_Video"));
        a_Pick = new QAction(Camera_V2);
        a_Pick->setObjectName(QString::fromUtf8("a_Pick"));
        a_Configuration = new QAction(Camera_V2);
        a_Configuration->setObjectName(QString::fromUtf8("a_Configuration"));
        a_Exam = new QAction(Camera_V2);
        a_Exam->setObjectName(QString::fromUtf8("a_Exam"));
        a_Save_and_Quit = new QAction(Camera_V2);
        a_Save_and_Quit->setObjectName(QString::fromUtf8("a_Save_and_Quit"));
        a_Quit_Only = new QAction(Camera_V2);
        a_Quit_Only->setObjectName(QString::fromUtf8("a_Quit_Only"));
        a_Open_a_Project = new QAction(Camera_V2);
        a_Open_a_Project->setObjectName(QString::fromUtf8("a_Open_a_Project"));
        a_Create_a_Project = new QAction(Camera_V2);
        a_Create_a_Project->setObjectName(QString::fromUtf8("a_Create_a_Project"));
        centralwidget = new QWidget(Camera_V2);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        QSizePolicy sizePolicy1(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy1);
        centralwidget->setMinimumSize(QSize(2190, 955));
        centralwidget->setStyleSheet(QString::fromUtf8("background-color: rgb(78, 109, 156);"));
        horizontalLayout_4 = new QHBoxLayout(centralwidget);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        Left_Struct = new QFrame(centralwidget);
        Left_Struct->setObjectName(QString::fromUtf8("Left_Struct"));
        sizePolicy1.setHeightForWidth(Left_Struct->sizePolicy().hasHeightForWidth());
        Left_Struct->setSizePolicy(sizePolicy1);
        Left_Struct->setMinimumSize(QSize(350, 930));
        Left_Struct->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);"));
        Left_Struct->setFrameShape(QFrame::Box);
        Left_Struct->setFrameShadow(QFrame::Raised);
        Left_Struct->setLineWidth(3);
        verticalLayout_4 = new QVBoxLayout(Left_Struct);
        verticalLayout_4->setObjectName(QString::fromUtf8("verticalLayout_4"));
        ls = new QWidget(Left_Struct);
        ls->setObjectName(QString::fromUtf8("ls"));
        QSizePolicy sizePolicy2(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(ls->sizePolicy().hasHeightForWidth());
        ls->setSizePolicy(sizePolicy2);
        ls->setMinimumSize(QSize(0, 30));
        horizontalLayout_5 = new QHBoxLayout(ls);
        horizontalLayout_5->setObjectName(QString::fromUtf8("horizontalLayout_5"));
        hs_5 = new QSpacerItem(56, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(hs_5);

        label = new QLabel(ls);
        label->setObjectName(QString::fromUtf8("label"));
        sizePolicy2.setHeightForWidth(label->sizePolicy().hasHeightForWidth());
        label->setSizePolicy(sizePolicy2);
        label->setMinimumSize(QSize(0, 30));
        label->setStyleSheet(QString::fromUtf8("font: 10pt \"\351\273\221\344\275\223\";"));
        label->setScaledContents(false);
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(label);

        hs_6 = new QSpacerItem(58, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_5->addItem(hs_6);


        verticalLayout_4->addWidget(ls);

        widget = new QWidget(Left_Struct);
        widget->setObjectName(QString::fromUtf8("widget"));
        sizePolicy2.setHeightForWidth(widget->sizePolicy().hasHeightForWidth());
        widget->setSizePolicy(sizePolicy2);
        widget->setMinimumSize(QSize(0, 35));
        horizontalLayout_6 = new QHBoxLayout(widget);
        horizontalLayout_6->setSpacing(0);
        horizontalLayout_6->setObjectName(QString::fromUtf8("horizontalLayout_6"));
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        sizePolicy.setHeightForWidth(label_2->sizePolicy().hasHeightForWidth());
        label_2->setSizePolicy(sizePolicy);
        label_2->setMinimumSize(QSize(50, 30));
        label_2->setStyleSheet(QString::fromUtf8("font: 10pt \"\351\273\221\344\275\223\";"));

        horizontalLayout_6->addWidget(label_2);

        Dir_Viewer = new QLineEdit(widget);
        Dir_Viewer->setObjectName(QString::fromUtf8("Dir_Viewer"));
        Dir_Viewer->setMinimumSize(QSize(0, 30));
        Dir_Viewer->setReadOnly(true);

        horizontalLayout_6->addWidget(Dir_Viewer);


        verticalLayout_4->addWidget(widget);

        File_Viewer = new QListWidget(Left_Struct);
        File_Viewer->setObjectName(QString::fromUtf8("File_Viewer"));
        sizePolicy1.setHeightForWidth(File_Viewer->sizePolicy().hasHeightForWidth());
        File_Viewer->setSizePolicy(sizePolicy1);
        File_Viewer->setMinimumSize(QSize(300, 700));
        File_Viewer->setMaximumSize(QSize(16777215, 16777215));
        File_Viewer->setMouseTracking(true);
        File_Viewer->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);
        File_Viewer->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        File_Viewer->setIconSize(QSize(1, 1));
        File_Viewer->setViewMode(QListView::ListMode);

        verticalLayout_4->addWidget(File_Viewer);


        horizontalLayout_4->addWidget(Left_Struct);

        Right_Struct = new QFrame(centralwidget);
        Right_Struct->setObjectName(QString::fromUtf8("Right_Struct"));
        sizePolicy1.setHeightForWidth(Right_Struct->sizePolicy().hasHeightForWidth());
        Right_Struct->setSizePolicy(sizePolicy1);
        Right_Struct->setMinimumSize(QSize(1790, 930));
        Right_Struct->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);"));
        Right_Struct->setFrameShape(QFrame::Panel);
        Right_Struct->setFrameShadow(QFrame::Raised);
        Right_Struct->setLineWidth(3);
        verticalLayout_3 = new QVBoxLayout(Right_Struct);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        View_Block = new QWidget(Right_Struct);
        View_Block->setObjectName(QString::fromUtf8("View_Block"));
        sizePolicy1.setHeightForWidth(View_Block->sizePolicy().hasHeightForWidth());
        View_Block->setSizePolicy(sizePolicy1);
        View_Block->setMinimumSize(QSize(1740, 705));
        View_Block->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);"));
        horizontalLayout_3 = new QHBoxLayout(View_Block);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        Left_Veiw_region = new QFrame(View_Block);
        Left_Veiw_region->setObjectName(QString::fromUtf8("Left_Veiw_region"));
        sizePolicy1.setHeightForWidth(Left_Veiw_region->sizePolicy().hasHeightForWidth());
        Left_Veiw_region->setSizePolicy(sizePolicy1);
        Left_Veiw_region->setMinimumSize(QSize(845, 680));
        Left_Veiw_region->setFrameShape(QFrame::Box);
        Left_Veiw_region->setFrameShadow(QFrame::Raised);
        Left_Veiw_region->setLineWidth(3);
        verticalLayout = new QVBoxLayout(Left_Veiw_region);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        ls_L = new QWidget(Left_Veiw_region);
        ls_L->setObjectName(QString::fromUtf8("ls_L"));
        sizePolicy2.setHeightForWidth(ls_L->sizePolicy().hasHeightForWidth());
        ls_L->setSizePolicy(sizePolicy2);
        ls_L->setMinimumSize(QSize(0, 45));
        ls_L->setCursor(QCursor(Qt::CrossCursor));
        horizontalLayout = new QHBoxLayout(ls_L);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        hs_1 = new QSpacerItem(154, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(hs_1);

        label_L = new QLabel(ls_L);
        label_L->setObjectName(QString::fromUtf8("label_L"));
        sizePolicy2.setHeightForWidth(label_L->sizePolicy().hasHeightForWidth());
        label_L->setSizePolicy(sizePolicy2);
        label_L->setMinimumSize(QSize(0, 30));
        label_L->setStyleSheet(QString::fromUtf8("font: 10pt \"\351\273\221\344\275\223\";"));
        label_L->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(label_L);

        hs_2 = new QSpacerItem(154, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(hs_2);


        verticalLayout->addWidget(ls_L);

        Prime_Photo = new QTextBrowser(Left_Veiw_region);
        Prime_Photo->setObjectName(QString::fromUtf8("Prime_Photo"));
        sizePolicy.setHeightForWidth(Prime_Photo->sizePolicy().hasHeightForWidth());
        Prime_Photo->setSizePolicy(sizePolicy);
        Prime_Photo->setMinimumSize(QSize(800, 600));
        Prime_Photo->viewport()->setProperty("cursor", QVariant(QCursor(Qt::CrossCursor)));
        Prime_Photo->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);\n"
""));
        Prime_Photo->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        Prime_Photo->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        verticalLayout->addWidget(Prime_Photo);


        horizontalLayout_3->addWidget(Left_Veiw_region);

        Right_Veiw_Region = new QFrame(View_Block);
        Right_Veiw_Region->setObjectName(QString::fromUtf8("Right_Veiw_Region"));
        sizePolicy1.setHeightForWidth(Right_Veiw_Region->sizePolicy().hasHeightForWidth());
        Right_Veiw_Region->setSizePolicy(sizePolicy1);
        Right_Veiw_Region->setMinimumSize(QSize(845, 680));
        Right_Veiw_Region->setFrameShape(QFrame::Box);
        Right_Veiw_Region->setFrameShadow(QFrame::Raised);
        Right_Veiw_Region->setLineWidth(3);
        verticalLayout_2 = new QVBoxLayout(Right_Veiw_Region);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        ls_R = new QWidget(Right_Veiw_Region);
        ls_R->setObjectName(QString::fromUtf8("ls_R"));
        sizePolicy2.setHeightForWidth(ls_R->sizePolicy().hasHeightForWidth());
        ls_R->setSizePolicy(sizePolicy2);
        ls_R->setMinimumSize(QSize(0, 45));
        horizontalLayout_2 = new QHBoxLayout(ls_R);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        hs_3 = new QSpacerItem(83, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(hs_3);

        label_R = new QLabel(ls_R);
        label_R->setObjectName(QString::fromUtf8("label_R"));
        sizePolicy2.setHeightForWidth(label_R->sizePolicy().hasHeightForWidth());
        label_R->setSizePolicy(sizePolicy2);
        label_R->setMinimumSize(QSize(0, 30));
        label_R->setStyleSheet(QString::fromUtf8("font: 10pt \"\351\273\221\344\275\223\";\n"
""));
        label_R->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(label_R);

        hs_4 = new QSpacerItem(83, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout_2->addItem(hs_4);


        verticalLayout_2->addWidget(ls_R);

        Processed_Photo = new QTextBrowser(Right_Veiw_Region);
        Processed_Photo->setObjectName(QString::fromUtf8("Processed_Photo"));
        sizePolicy.setHeightForWidth(Processed_Photo->sizePolicy().hasHeightForWidth());
        Processed_Photo->setSizePolicy(sizePolicy);
        Processed_Photo->setMinimumSize(QSize(800, 600));
        Processed_Photo->viewport()->setProperty("cursor", QVariant(QCursor(Qt::CrossCursor)));
        Processed_Photo->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        Processed_Photo->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        Processed_Photo->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

        verticalLayout_2->addWidget(Processed_Photo);


        horizontalLayout_3->addWidget(Right_Veiw_Region);


        verticalLayout_3->addWidget(View_Block);

        Command_Block = new QTextEdit(Right_Struct);
        Command_Block->setObjectName(QString::fromUtf8("Command_Block"));
        sizePolicy1.setHeightForWidth(Command_Block->sizePolicy().hasHeightForWidth());
        Command_Block->setSizePolicy(sizePolicy1);
        Command_Block->setMinimumSize(QSize(1690, 200));
        Command_Block->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        Command_Block->setFrameShape(QFrame::StyledPanel);
        Command_Block->setFrameShadow(QFrame::Plain);
        Command_Block->setLineWidth(1);
        Command_Block->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);
        Command_Block->setSizeAdjustPolicy(QAbstractScrollArea::AdjustToContents);
        Command_Block->setReadOnly(true);

        verticalLayout_3->addWidget(Command_Block);


        horizontalLayout_4->addWidget(Right_Struct);

        Camera_V2->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Camera_V2);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 2190, 40));
        QSizePolicy sizePolicy3(QSizePolicy::MinimumExpanding, QSizePolicy::Fixed);
        sizePolicy3.setHorizontalStretch(0);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(menubar->sizePolicy().hasHeightForWidth());
        menubar->setSizePolicy(sizePolicy3);
        menubar->setMinimumSize(QSize(0, 40));
        QFont font;
        font.setFamily(QString::fromUtf8("\351\273\221\344\275\223"));
        font.setPointSize(12);
        font.setBold(false);
        font.setItalic(false);
        font.setWeight(50);
        menubar->setFont(font);
        menubar->setAutoFillBackground(false);
        menubar->setStyleSheet(QString::fromUtf8("background-color: rgb(78, 109, 156);\n"
"color:rgb(255, 255, 255);\n"
"selection-background-color: rgb(60, 89, 156);\n"
"selection-color:rgb(255, 255, 255);\n"
"\n"
"font: 12pt \"\351\273\221\344\275\223\";\n"
""));
        m_Import = new QMenu(menubar);
        m_Import->setObjectName(QString::fromUtf8("m_Import"));
        m_Import->setFont(font);
        m_Import->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        m_Export = new QMenu(menubar);
        m_Export->setObjectName(QString::fromUtf8("m_Export"));
        m_Export->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        Video = new QMenu(menubar);
        Video->setObjectName(QString::fromUtf8("Video"));
        Video->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        M_Pick = new QMenu(menubar);
        M_Pick->setObjectName(QString::fromUtf8("M_Pick"));
        M_Pick->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        M_Configuration = new QMenu(menubar);
        M_Configuration->setObjectName(QString::fromUtf8("M_Configuration"));
        M_Configuration->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        M_Exam = new QMenu(menubar);
        M_Exam->setObjectName(QString::fromUtf8("M_Exam"));
        M_Exam->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        M_Mode = new QMenu(menubar);
        M_Mode->setObjectName(QString::fromUtf8("M_Mode"));
        M_Mode->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        M_Quit = new QMenu(menubar);
        M_Quit->setObjectName(QString::fromUtf8("M_Quit"));
        M_Quit->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"color: rgb(0, 0, 0);"));
        m_Project_Manager = new QMenu(menubar);
        m_Project_Manager->setObjectName(QString::fromUtf8("m_Project_Manager"));
        Camera_V2->setMenuBar(menubar);
        toolBar = new QToolBar(Camera_V2);
        toolBar->setObjectName(QString::fromUtf8("toolBar"));
        sizePolicy2.setHeightForWidth(toolBar->sizePolicy().hasHeightForWidth());
        toolBar->setSizePolicy(sizePolicy2);
        toolBar->setMinimumSize(QSize(0, 40));
        toolBar->setLayoutDirection(Qt::LeftToRight);
        toolBar->setAutoFillBackground(false);
        toolBar->setStyleSheet(QString::fromUtf8("background-color: rgb(231, 231, 231);\n"
"font: 10pt \"\351\273\221\344\275\223\";"));
        toolBar->setAllowedAreas(Qt::AllToolBarAreas);
        toolBar->setOrientation(Qt::Horizontal);
        toolBar->setToolButtonStyle(Qt::ToolButtonIconOnly);
        Camera_V2->addToolBar(Qt::TopToolBarArea, toolBar);

        menubar->addAction(m_Project_Manager->menuAction());
        menubar->addAction(m_Import->menuAction());
        menubar->addAction(m_Export->menuAction());
        menubar->addAction(Video->menuAction());
        menubar->addAction(M_Pick->menuAction());
        menubar->addAction(M_Configuration->menuAction());
        menubar->addAction(M_Exam->menuAction());
        menubar->addAction(M_Mode->menuAction());
        menubar->addAction(M_Quit->menuAction());
        m_Import->addAction(a_Import_All);
        m_Export->addAction(a_Export_All);
        m_Export->addAction(a_Export_Select);
        Video->addAction(a_Video);
        M_Pick->addAction(a_Pick);
        M_Configuration->addAction(a_Configuration);
        M_Exam->addAction(a_Exam);
        M_Mode->addAction(a_FileCamera);
        M_Quit->addAction(a_Save_and_Quit);
        m_Project_Manager->addAction(a_Create_a_Project);
        m_Project_Manager->addAction(a_Open_a_Project);
        toolBar->addAction(a_Import_All);
        toolBar->addAction(a_Export_Select);
        toolBar->addAction(a_Export_All);
        toolBar->addSeparator();
        toolBar->addAction(a_Video);
        toolBar->addAction(a_Pick);
        toolBar->addAction(a_Configuration);
        toolBar->addSeparator();
        toolBar->addAction(a_Exam);

        retranslateUi(Camera_V2);

        QMetaObject::connectSlotsByName(Camera_V2);
    } // setupUi

    void retranslateUi(QMainWindow *Camera_V2)
    {
        Camera_V2->setWindowTitle(QCoreApplication::translate("Camera_V2", "MainWindow", nullptr));
        a_Import_All->setText(QCoreApplication::translate("Camera_V2", "\346\211\271\351\207\217\345\257\274\345\205\245(&F)", nullptr));
        a_Export_All->setText(QCoreApplication::translate("Camera_V2", "\346\211\271\351\207\217\345\257\274\345\207\272(&A)", nullptr));
        a_Export_Select->setText(QCoreApplication::translate("Camera_V2", "\351\200\211\346\213\251\345\257\274\345\207\272(&S)", nullptr));
        a_FileCamera->setText(QCoreApplication::translate("Camera_V2", "\346\226\207\344\273\266\347\233\270\346\234\272", nullptr));
        a_Video->setText(QCoreApplication::translate("Camera_V2", "\350\247\206\351\242\221", nullptr));
        a_Pick->setText(QCoreApplication::translate("Camera_V2", "\351\207\207\345\233\276", nullptr));
        a_Configuration->setText(QCoreApplication::translate("Camera_V2", "\347\233\270\346\234\272\351\205\215\347\275\256", nullptr));
        a_Exam->setText(QCoreApplication::translate("Camera_V2", "\346\243\200\346\265\213", nullptr));
        a_Save_and_Quit->setText(QCoreApplication::translate("Camera_V2", "\344\277\235\345\255\230\345\271\266\351\200\200\345\207\272(&S)", nullptr));
        a_Quit_Only->setText(QCoreApplication::translate("Camera_V2", "\344\273\205\351\200\200\345\207\272(&Q)", nullptr));
        a_Open_a_Project->setText(QCoreApplication::translate("Camera_V2", "\346\211\223\345\274\200\351\241\271\347\233\256(&O)", nullptr));
        a_Create_a_Project->setText(QCoreApplication::translate("Camera_V2", "\346\226\260\345\273\272\351\241\271\347\233\256(N)", nullptr));
        label->setText(QCoreApplication::translate("Camera_V2", "\345\233\276\345\203\217\345\210\227\350\241\250", nullptr));
        label_2->setText(QCoreApplication::translate("Camera_V2", "\345\275\223\345\211\215\351\241\271\347\233\256\357\274\232", nullptr));
        label_L->setText(QCoreApplication::translate("Camera_V2", "\345\216\237\345\247\213\345\233\276\345\203\217", nullptr));
        label_R->setText(QCoreApplication::translate("Camera_V2", "\346\243\200\346\265\213\345\233\276\345\203\217", nullptr));
        m_Import->setTitle(QCoreApplication::translate("Camera_V2", "\345\233\276\347\211\207\345\257\274\345\205\245(&F)", nullptr));
        m_Export->setTitle(QCoreApplication::translate("Camera_V2", "\345\233\276\347\211\207\345\257\274\345\207\272(&E)", nullptr));
        Video->setTitle(QCoreApplication::translate("Camera_V2", "\350\247\206\351\242\221(&V)", nullptr));
        M_Pick->setTitle(QCoreApplication::translate("Camera_V2", "\351\207\207\345\233\276(&P)", nullptr));
        M_Configuration->setTitle(QCoreApplication::translate("Camera_V2", "\347\233\270\346\234\272\351\205\215\347\275\256(&C)", nullptr));
        M_Exam->setTitle(QCoreApplication::translate("Camera_V2", "\346\243\200\346\265\213(&K)", nullptr));
        M_Mode->setTitle(QCoreApplication::translate("Camera_V2", "\345\267\245\344\275\234\346\250\241\345\274\217(&M)", nullptr));
        M_Quit->setTitle(QCoreApplication::translate("Camera_V2", "\351\200\200\345\207\272(&Q)", nullptr));
        m_Project_Manager->setTitle(QCoreApplication::translate("Camera_V2", "\351\241\271\347\233\256\347\256\241\347\220\206\357\274\210&M\357\274\211", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("Camera_V2", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Camera_V2: public Ui_Camera_V2 {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
