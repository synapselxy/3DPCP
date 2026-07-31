/********************************************************************************
** Form generated from reading UI file 'MainWindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDockWidget>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "qtshow/GLWidget.h"
#include "qtshow/NavPushButton.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionQuit;
    QAction *actionOpen;
    QAction *actionAbout3DTK;
    QAction *actionOpenPathFile;
    QAction *actionClearRecent;
    QAction *actionSettings;
    QAction *actionShowShortcuts;
    QWidget *centralwidget;
    QGridLayout *gridLayout;
    GLWidget *glWidget;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuOpenRecent;
    QMenu *menuHelp;
    QMenu *menuTools;
    QStatusBar *statusbar;
    QDockWidget *dockObjects;
    QWidget *dockWidgetContents_3;
    QFormLayout *formLayout_4;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout;
    QCheckBox *checkDrawPoints;
    QCheckBox *checkDrawCameras;
    QCheckBox *checkDrawPath;
    QCheckBox *checkDrawPoses;
    QCheckBox *checkDrawAllPoints;
    QLabel *labelPointSize;
    QSpinBox *spinBoxPointSize;
    QDockWidget *dockFog;
    QWidget *dockWidgetContents_4;
    QFormLayout *formLayout_5;
    QLabel *labelFogType;
    QComboBox *comboBoxFogType;
    QCheckBox *checkBoxInvertFog;
    QLabel *labelFogDensity;
    QDoubleSpinBox *doubleSpinBoxFogDensity;
    QDockWidget *dockColor;
    QWidget *dockWidgetContents_7;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_4;
    QFormLayout *formLayout_2;
    QLabel *labelColorProperty;
    QComboBox *comboBoxColorProperty;
    QLabel *labelMinColorValue;
    QDoubleSpinBox *doubleSpinBoxMinColorValue;
    QLabel *labelMaxColorValue;
    QDoubleSpinBox *doubleSpinBoxMaxColorValue;
    QCheckBox *checkBoxAutoRecalcMinMax;
    QPushButton *pushButtonRecalcMinMax;
    QWidget *widget;
    QFormLayout *formLayout;
    QLabel *labelColorType;
    QComboBox *comboBoxColorType;
    QLabel *labelColorMap;
    QComboBox *comboBoxColorMap;
    QCheckBox *checkBoxInvertColors;
    QDockWidget *dockAnimation;
    QWidget *dockWidgetContents;
    QPushButton *buttonAnimate;
    QDoubleSpinBox *doubleSpinBoxAnimationSpeed;
    QLabel *labelAnimationSpeed;
    QCheckBox *checkBoxAnimateMatching;
    QGroupBox *groupBox;
    QPushButton *buttonSavePath;
    QPushButton *buttonLoadPath;
    QPushButton *buttonDrawRobotPath;
    QLabel *labelInterpolationFactor;
    QDoubleSpinBox *doubleSpinBoxInterpolationFactor;
    QCheckBox *checkBoxInterpolateByDistance;
    QToolButton *buttonSaveAnimation;
    QDockWidget *dockCamera;
    QWidget *dockWidgetContents_2;
    QComboBox *comboBoxCam;
    QPushButton *buttonAddCamera;
    QPushButton *buttonDeleteCamera;
    QDockWidget *dockState;
    QWidget *dockWidgetContents_5;
    QLabel *labelStateFile;
    QLineEdit *lineEditStateFile;
    QToolButton *buttonChooseStateFile;
    QPushButton *buttonSaveState;
    QPushButton *buttonLoadState;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *labelCameraPosition;
    QLabel *labelCameraQuaternion;
    QDockWidget *dockSnapshot;
    QWidget *dockWidgetContents_6;
    QLabel *labelSnapshotScale;
    QSpinBox *spinBoxSnapshotScale;
    QPushButton *buttonSaveImage;
    QDockWidget *dockMode;
    QWidget *dockWidgetContents_8;
    QWidget *horizontalLayoutWidget;
    QHBoxLayout *horizontalLayout;
    QRadioButton *radioButtonDefaultView;
    QRadioButton *radioButtonTopView;
    QRadioButton *radioButtonRotateView;
    QLabel *labelZoom;
    QDoubleSpinBox *doubleSpinBoxZoom;
    QPushButton *buttonResetPosition;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_3DMouse;
    QLabel *label_3DMouse;
    QSlider *horizontalSlider3DMouse;
    QDockWidget *dockNavigation;
    QWidget *dockWidgetContents_9;
    QGridLayout *gridLayout_2;
    NavPushButton *moveXPushButton;
    NavPushButton *moveYPushButton;
    NavPushButton *moveZPushButton;
    QLabel *label_6;
    QLabel *label_5;
    QLabel *label_4;
    QDockWidget *dockSelection;
    QWidget *dockWidgetContents_10;
    QLabel *labelSelectionFile;
    QLineEdit *lineEditSelectionFile;
    QToolButton *buttonChooseSelectionFile;
    QPushButton *buttonSaveSelection;
    QPushButton *buttonLoadSelection;
    QPushButton *buttonClearSelection;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_3;
    QLabel *labelSelectionDepth;
    QSpinBox *spinBoxSelectionDepth;
    QWidget *layoutWidget2;
    QHBoxLayout *horizontalLayout_4;
    QLabel *labelSelectionBrushsize;
    QSpinBox *spinBoxSelectionBrushsize;
    QCheckBox *checkBoxSelectVoxels;
    QDockWidget *dockAdvanced;
    QWidget *dockWidgetContents_11;
    QGridLayout *gridLayout_3;
    QDoubleSpinBox *doubleSpinBoxFarPlane;
    QLabel *labelNearPlane;
    QLabel *labelFarPlane;
    QLabel *labelFPS;
    QSpinBox *spinBoxFrame;
    QLabel *labelScanRangeSelection;
    QLabel *labelEndIndex;
    QLabel *labelStartIndex;
    QSpinBox *spinBoxEndIndex;
    QLabel *label3dShift;
    QPushButton *buttonCycleLOD;
    QDoubleSpinBox *doubleSpinBoxLodSpeed;
    QFrame *line;
    QDoubleSpinBox *doubleSpinBoxNearPlane;
    QCheckBox *checkShiftPathFor3d;
    QDoubleSpinBox *doubleSpinBoxFps;
    QPushButton *buttonStepDown;
    QLabel *labelLodSpeed;
    QLabel *labelFrame;
    QDoubleSpinBox *doubleSpinBox3dShift;
    QPushButton *buttonReloadFrames;
    QSpinBox *spinBoxStartIndex;
    QPushButton *buttonStepUp;
    QDockWidget *dockCylinder;
    QTabWidget *dockCylinderPara;
    QWidget *dockWidgetContents_12;
    QGridLayout *gridLayout_31;
    QDoubleSpinBox *doubleSpinBoxCylSP_z;
    QDoubleSpinBox *doubleSpinBoxCylAxis_y;
    QLabel *labelCylRadius;
    QDoubleSpinBox *doubleSpinBoxCylAxis_z;
    QLabel *labelCreateCylSelc;
    QPushButton *pushButtonCreateCyl;
    QDoubleSpinBox *doubleSpinBoxCylSP_x;
    QDoubleSpinBox *doubleSpinBoxCylEP_x;
    QDoubleSpinBox *doubleSpinBoxCylEP_y;
    QDoubleSpinBox *doubleSpinBoxCylEP_z;
    QLabel *labelCylParas;
    QLabel *labelCylLength;
    QLabel *labelCylStartP;
    QCheckBox *checkAutoCorrect;
    QSpinBox *spinBoxCylinderNumber;
    QPushButton *pushButtonDeleteCyl;
    QDoubleSpinBox *doubleSpinBoxCylAxis_x;
    QLabel *labelCylAxis;
    QLabel *labelCylEndP;
    QLabel *labelCylinderFile;
    QDoubleSpinBox *doubleSpinBoxCylSP_y;
    QLabel *labelCylinder;
    QLineEdit *lineEditCylinderFile;
    QToolButton *buttonChooseCylinderFile;
    QPushButton *pushButtonClearCyl;
    QPushButton *pushButtonSaveCyl;
    QPushButton *pushButtonLoadCyl;
    QFrame *line_3;
    QFrame *line_2;
    QDoubleSpinBox *doubleSpinBoxCylLength;
    QDoubleSpinBox *doubleSpinBoxCylRadius;
    QWidget *dockWidgetContents_13;
    QGridLayout *gridLayout_32;
    QFrame *line_6;
    QLabel *labelCylNAxis;
    QFrame *line_5;
    QDoubleSpinBox *doubleSpinBoxCylLSFGRes;
    QDoubleSpinBox *doubleSpinBoxCylGrowingRThres;
    QDoubleSpinBox *doubleSpinBoxCylGrowingDis;
    QLabel *labelCylGrowingDis;
    QLabel *labelCylinderGrowing;
    QLabel *labelCylLSConeMaxAngle;
    QLabel *labelCylRadiusThres;
    QLabel *labelCylLSFirstGuessRes;
    QDoubleSpinBox *doubleSpinBoxCylLSCRes;
    QDoubleSpinBox *doubleSpinBoxCylLSCMaxAngle;
    QLabel *labelCylLeastSquare;
    QLabel *labelCylLSConeRes;
    QLabel *labelCylLSFirstGuess;
    QLabel *labelCylLSCone;
    QFrame *line_4;
    QSpinBox *spinBoxCylNAxis;
    QCheckBox *checkBoxRandom;
    QSpacerItem *verticalSpacerCylFittingVar;
    QButtonGroup *buttonGroupViewMode;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1435, 1926);
        actionQuit = new QAction(MainWindow);
        actionQuit->setObjectName(QString::fromUtf8("actionQuit"));
        QIcon icon;
        QString iconThemeName = QString::fromUtf8("application-exit");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon = QIcon::fromTheme(iconThemeName);
        } else {
            icon.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        actionQuit->setIcon(icon);
        actionQuit->setMenuRole(QAction::QuitRole);
        actionOpen = new QAction(MainWindow);
        actionOpen->setObjectName(QString::fromUtf8("actionOpen"));
        QIcon icon1;
        iconThemeName = QString::fromUtf8("document-open");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon1 = QIcon::fromTheme(iconThemeName);
        } else {
            icon1.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        actionOpen->setIcon(icon1);
        actionAbout3DTK = new QAction(MainWindow);
        actionAbout3DTK->setObjectName(QString::fromUtf8("actionAbout3DTK"));
        actionAbout3DTK->setMenuRole(QAction::AboutRole);
        actionOpenPathFile = new QAction(MainWindow);
        actionOpenPathFile->setObjectName(QString::fromUtf8("actionOpenPathFile"));
        actionOpenPathFile->setIcon(icon1);
        actionClearRecent = new QAction(MainWindow);
        actionClearRecent->setObjectName(QString::fromUtf8("actionClearRecent"));
        QIcon icon2;
        iconThemeName = QString::fromUtf8("edit-clear");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon2 = QIcon::fromTheme(iconThemeName);
        } else {
            icon2.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        actionClearRecent->setIcon(icon2);
        actionSettings = new QAction(MainWindow);
        actionSettings->setObjectName(QString::fromUtf8("actionSettings"));
        actionShowShortcuts = new QAction(MainWindow);
        actionShowShortcuts->setObjectName(QString::fromUtf8("actionShowShortcuts"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        gridLayout = new QGridLayout(centralwidget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        glWidget = new GLWidget(centralwidget);
        glWidget->setObjectName(QString::fromUtf8("glWidget"));
        glWidget->setFocusPolicy(Qt::ClickFocus);

        gridLayout->addWidget(glWidget, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1435, 22));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName(QString::fromUtf8("menuFile"));
        menuOpenRecent = new QMenu(menuFile);
        menuOpenRecent->setObjectName(QString::fromUtf8("menuOpenRecent"));
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName(QString::fromUtf8("menuHelp"));
        menuTools = new QMenu(menubar);
        menuTools->setObjectName(QString::fromUtf8("menuTools"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);
        dockObjects = new QDockWidget(MainWindow);
        dockObjects->setObjectName(QString::fromUtf8("dockObjects"));
        dockObjects->setMaximumSize(QSize(524287, 174));
        dockWidgetContents_3 = new QWidget();
        dockWidgetContents_3->setObjectName(QString::fromUtf8("dockWidgetContents_3"));
        formLayout_4 = new QFormLayout(dockWidgetContents_3);
        formLayout_4->setObjectName(QString::fromUtf8("formLayout_4"));
        widget_2 = new QWidget(dockWidgetContents_3);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        verticalLayout = new QVBoxLayout(widget_2);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        checkDrawPoints = new QCheckBox(widget_2);
        checkDrawPoints->setObjectName(QString::fromUtf8("checkDrawPoints"));
        checkDrawPoints->setChecked(true);

        verticalLayout->addWidget(checkDrawPoints);

        checkDrawCameras = new QCheckBox(widget_2);
        checkDrawCameras->setObjectName(QString::fromUtf8("checkDrawCameras"));
        checkDrawCameras->setLayoutDirection(Qt::LeftToRight);
        checkDrawCameras->setChecked(true);

        verticalLayout->addWidget(checkDrawCameras);

        checkDrawPath = new QCheckBox(widget_2);
        checkDrawPath->setObjectName(QString::fromUtf8("checkDrawPath"));
        checkDrawPath->setChecked(true);

        verticalLayout->addWidget(checkDrawPath);

        checkDrawPoses = new QCheckBox(widget_2);
        checkDrawPoses->setObjectName(QString::fromUtf8("checkDrawPoses"));
        checkDrawPoses->setChecked(true);

        verticalLayout->addWidget(checkDrawPoses);

        checkDrawAllPoints = new QCheckBox(widget_2);
        checkDrawAllPoints->setObjectName(QString::fromUtf8("checkDrawAllPoints"));
        checkDrawAllPoints->setChecked(false);
        checkDrawAllPoints->setTristate(true);

        verticalLayout->addWidget(checkDrawAllPoints);


        formLayout_4->setWidget(0, QFormLayout::LabelRole, widget_2);

        labelPointSize = new QLabel(dockWidgetContents_3);
        labelPointSize->setObjectName(QString::fromUtf8("labelPointSize"));

        formLayout_4->setWidget(1, QFormLayout::LabelRole, labelPointSize);

        spinBoxPointSize = new QSpinBox(dockWidgetContents_3);
        spinBoxPointSize->setObjectName(QString::fromUtf8("spinBoxPointSize"));
        spinBoxPointSize->setMinimum(1);
        spinBoxPointSize->setMaximum(10);

        formLayout_4->setWidget(1, QFormLayout::FieldRole, spinBoxPointSize);

        dockObjects->setWidget(dockWidgetContents_3);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockObjects);
        dockFog = new QDockWidget(MainWindow);
        dockFog->setObjectName(QString::fromUtf8("dockFog"));
        dockWidgetContents_4 = new QWidget();
        dockWidgetContents_4->setObjectName(QString::fromUtf8("dockWidgetContents_4"));
        formLayout_5 = new QFormLayout(dockWidgetContents_4);
        formLayout_5->setObjectName(QString::fromUtf8("formLayout_5"));
        labelFogType = new QLabel(dockWidgetContents_4);
        labelFogType->setObjectName(QString::fromUtf8("labelFogType"));

        formLayout_5->setWidget(0, QFormLayout::LabelRole, labelFogType);

        comboBoxFogType = new QComboBox(dockWidgetContents_4);
        comboBoxFogType->addItem(QString());
        comboBoxFogType->addItem(QString());
        comboBoxFogType->addItem(QString());
        comboBoxFogType->addItem(QString());
        comboBoxFogType->setObjectName(QString::fromUtf8("comboBoxFogType"));

        formLayout_5->setWidget(0, QFormLayout::FieldRole, comboBoxFogType);

        checkBoxInvertFog = new QCheckBox(dockWidgetContents_4);
        checkBoxInvertFog->setObjectName(QString::fromUtf8("checkBoxInvertFog"));
        checkBoxInvertFog->setEnabled(false);

        formLayout_5->setWidget(1, QFormLayout::FieldRole, checkBoxInvertFog);

        labelFogDensity = new QLabel(dockWidgetContents_4);
        labelFogDensity->setObjectName(QString::fromUtf8("labelFogDensity"));

        formLayout_5->setWidget(2, QFormLayout::LabelRole, labelFogDensity);

        doubleSpinBoxFogDensity = new QDoubleSpinBox(dockWidgetContents_4);
        doubleSpinBoxFogDensity->setObjectName(QString::fromUtf8("doubleSpinBoxFogDensity"));
        doubleSpinBoxFogDensity->setAccelerated(true);
        doubleSpinBoxFogDensity->setDecimals(5);
        doubleSpinBoxFogDensity->setMaximum(1.000000000000000);
        doubleSpinBoxFogDensity->setSingleStep(0.000010000000000);
        doubleSpinBoxFogDensity->setValue(0.000000000000000);

        formLayout_5->setWidget(2, QFormLayout::FieldRole, doubleSpinBoxFogDensity);

        dockFog->setWidget(dockWidgetContents_4);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockFog);
        dockColor = new QDockWidget(MainWindow);
        dockColor->setObjectName(QString::fromUtf8("dockColor"));
        dockWidgetContents_7 = new QWidget();
        dockWidgetContents_7->setObjectName(QString::fromUtf8("dockWidgetContents_7"));
        verticalLayout_2 = new QVBoxLayout(dockWidgetContents_7);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        groupBox_4 = new QGroupBox(dockWidgetContents_7);
        groupBox_4->setObjectName(QString::fromUtf8("groupBox_4"));
        formLayout_2 = new QFormLayout(groupBox_4);
        formLayout_2->setObjectName(QString::fromUtf8("formLayout_2"));
        labelColorProperty = new QLabel(groupBox_4);
        labelColorProperty->setObjectName(QString::fromUtf8("labelColorProperty"));

        formLayout_2->setWidget(0, QFormLayout::LabelRole, labelColorProperty);

        comboBoxColorProperty = new QComboBox(groupBox_4);
        comboBoxColorProperty->addItem(QString());
        comboBoxColorProperty->addItem(QString());
        comboBoxColorProperty->addItem(QString());
        comboBoxColorProperty->addItem(QString());
        comboBoxColorProperty->addItem(QString());
        comboBoxColorProperty->addItem(QString());
        comboBoxColorProperty->setObjectName(QString::fromUtf8("comboBoxColorProperty"));

        formLayout_2->setWidget(0, QFormLayout::FieldRole, comboBoxColorProperty);

        labelMinColorValue = new QLabel(groupBox_4);
        labelMinColorValue->setObjectName(QString::fromUtf8("labelMinColorValue"));

        formLayout_2->setWidget(1, QFormLayout::LabelRole, labelMinColorValue);

        doubleSpinBoxMinColorValue = new QDoubleSpinBox(groupBox_4);
        doubleSpinBoxMinColorValue->setObjectName(QString::fromUtf8("doubleSpinBoxMinColorValue"));
        doubleSpinBoxMinColorValue->setAccelerated(true);
        doubleSpinBoxMinColorValue->setMinimum(-999999.000000000000000);
        doubleSpinBoxMinColorValue->setMaximum(999999.000000000000000);

        formLayout_2->setWidget(1, QFormLayout::FieldRole, doubleSpinBoxMinColorValue);

        labelMaxColorValue = new QLabel(groupBox_4);
        labelMaxColorValue->setObjectName(QString::fromUtf8("labelMaxColorValue"));

        formLayout_2->setWidget(2, QFormLayout::LabelRole, labelMaxColorValue);

        doubleSpinBoxMaxColorValue = new QDoubleSpinBox(groupBox_4);
        doubleSpinBoxMaxColorValue->setObjectName(QString::fromUtf8("doubleSpinBoxMaxColorValue"));
        doubleSpinBoxMaxColorValue->setAccelerated(true);
        doubleSpinBoxMaxColorValue->setMinimum(-999999.000000000000000);
        doubleSpinBoxMaxColorValue->setMaximum(999999.000000000000000);

        formLayout_2->setWidget(2, QFormLayout::FieldRole, doubleSpinBoxMaxColorValue);

        checkBoxAutoRecalcMinMax = new QCheckBox(groupBox_4);
        checkBoxAutoRecalcMinMax->setObjectName(QString::fromUtf8("checkBoxAutoRecalcMinMax"));

        formLayout_2->setWidget(3, QFormLayout::LabelRole, checkBoxAutoRecalcMinMax);

        pushButtonRecalcMinMax = new QPushButton(groupBox_4);
        pushButtonRecalcMinMax->setObjectName(QString::fromUtf8("pushButtonRecalcMinMax"));

        formLayout_2->setWidget(3, QFormLayout::FieldRole, pushButtonRecalcMinMax);


        verticalLayout_2->addWidget(groupBox_4);

        widget = new QWidget(dockWidgetContents_7);
        widget->setObjectName(QString::fromUtf8("widget"));
        formLayout = new QFormLayout(widget);
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        labelColorType = new QLabel(widget);
        labelColorType->setObjectName(QString::fromUtf8("labelColorType"));

        formLayout->setWidget(0, QFormLayout::LabelRole, labelColorType);

        comboBoxColorType = new QComboBox(widget);
        comboBoxColorType->addItem(QString());
        comboBoxColorType->addItem(QString());
        comboBoxColorType->addItem(QString());
        comboBoxColorType->setObjectName(QString::fromUtf8("comboBoxColorType"));

        formLayout->setWidget(0, QFormLayout::FieldRole, comboBoxColorType);

        labelColorMap = new QLabel(widget);
        labelColorMap->setObjectName(QString::fromUtf8("labelColorMap"));

        formLayout->setWidget(1, QFormLayout::LabelRole, labelColorMap);

        comboBoxColorMap = new QComboBox(widget);
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->addItem(QString());
        comboBoxColorMap->setObjectName(QString::fromUtf8("comboBoxColorMap"));

        formLayout->setWidget(1, QFormLayout::FieldRole, comboBoxColorMap);

        checkBoxInvertColors = new QCheckBox(widget);
        checkBoxInvertColors->setObjectName(QString::fromUtf8("checkBoxInvertColors"));

        formLayout->setWidget(2, QFormLayout::FieldRole, checkBoxInvertColors);


        verticalLayout_2->addWidget(widget);

        dockColor->setWidget(dockWidgetContents_7);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockColor);
        dockAnimation = new QDockWidget(MainWindow);
        dockAnimation->setObjectName(QString::fromUtf8("dockAnimation"));
        QSizePolicy sizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(dockAnimation->sizePolicy().hasHeightForWidth());
        dockAnimation->setSizePolicy(sizePolicy);
        dockAnimation->setMinimumSize(QSize(215, 311));
        dockAnimation->setFloating(false);
        dockWidgetContents = new QWidget();
        dockWidgetContents->setObjectName(QString::fromUtf8("dockWidgetContents"));
        buttonAnimate = new QPushButton(dockWidgetContents);
        buttonAnimate->setObjectName(QString::fromUtf8("buttonAnimate"));
        buttonAnimate->setGeometry(QRect(10, 240, 161, 34));
        doubleSpinBoxAnimationSpeed = new QDoubleSpinBox(dockWidgetContents);
        doubleSpinBoxAnimationSpeed->setObjectName(QString::fromUtf8("doubleSpinBoxAnimationSpeed"));
        doubleSpinBoxAnimationSpeed->setGeometry(QRect(140, 200, 61, 32));
        doubleSpinBoxAnimationSpeed->setMinimum(0.010000000000000);
        doubleSpinBoxAnimationSpeed->setMaximum(64.000000000000000);
        doubleSpinBoxAnimationSpeed->setSingleStep(0.250000000000000);
        doubleSpinBoxAnimationSpeed->setValue(1.000000000000000);
        labelAnimationSpeed = new QLabel(dockWidgetContents);
        labelAnimationSpeed->setObjectName(QString::fromUtf8("labelAnimationSpeed"));
        labelAnimationSpeed->setGeometry(QRect(10, 200, 111, 31));
        checkBoxAnimateMatching = new QCheckBox(dockWidgetContents);
        checkBoxAnimateMatching->setObjectName(QString::fromUtf8("checkBoxAnimateMatching"));
        checkBoxAnimateMatching->setGeometry(QRect(30, 180, 141, 22));
        groupBox = new QGroupBox(dockWidgetContents);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(0, 0, 211, 171));
        groupBox->setFlat(false);
        groupBox->setCheckable(true);
        groupBox->setChecked(true);
        buttonSavePath = new QPushButton(groupBox);
        buttonSavePath->setObjectName(QString::fromUtf8("buttonSavePath"));
        buttonSavePath->setGeometry(QRect(10, 30, 91, 34));
        buttonLoadPath = new QPushButton(groupBox);
        buttonLoadPath->setObjectName(QString::fromUtf8("buttonLoadPath"));
        buttonLoadPath->setGeometry(QRect(110, 30, 91, 34));
        buttonDrawRobotPath = new QPushButton(groupBox);
        buttonDrawRobotPath->setObjectName(QString::fromUtf8("buttonDrawRobotPath"));
        buttonDrawRobotPath->setGeometry(QRect(10, 70, 191, 34));
        labelInterpolationFactor = new QLabel(groupBox);
        labelInterpolationFactor->setObjectName(QString::fromUtf8("labelInterpolationFactor"));
        labelInterpolationFactor->setGeometry(QRect(10, 110, 131, 31));
        doubleSpinBoxInterpolationFactor = new QDoubleSpinBox(groupBox);
        doubleSpinBoxInterpolationFactor->setObjectName(QString::fromUtf8("doubleSpinBoxInterpolationFactor"));
        doubleSpinBoxInterpolationFactor->setGeometry(QRect(140, 110, 61, 32));
        checkBoxInterpolateByDistance = new QCheckBox(groupBox);
        checkBoxInterpolateByDistance->setObjectName(QString::fromUtf8("checkBoxInterpolateByDistance"));
        checkBoxInterpolateByDistance->setGeometry(QRect(10, 140, 191, 22));
        buttonSaveAnimation = new QToolButton(dockWidgetContents);
        buttonSaveAnimation->setObjectName(QString::fromUtf8("buttonSaveAnimation"));
        buttonSaveAnimation->setEnabled(false);
        buttonSaveAnimation->setGeometry(QRect(170, 240, 33, 34));
        QIcon icon3;
        iconThemeName = QString::fromUtf8("document-save");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon3 = QIcon::fromTheme(iconThemeName);
        } else {
            icon3.addFile(QString::fromUtf8("../../../../.designer/backup"), QSize(), QIcon::Normal, QIcon::Off);
        }
        buttonSaveAnimation->setIcon(icon3);
        dockAnimation->setWidget(dockWidgetContents);
        MainWindow->addDockWidget(Qt::LeftDockWidgetArea, dockAnimation);
        dockCamera = new QDockWidget(MainWindow);
        dockCamera->setObjectName(QString::fromUtf8("dockCamera"));
        dockCamera->setMinimumSize(QSize(215, 107));
        dockWidgetContents_2 = new QWidget();
        dockWidgetContents_2->setObjectName(QString::fromUtf8("dockWidgetContents_2"));
        comboBoxCam = new QComboBox(dockWidgetContents_2);
        comboBoxCam->setObjectName(QString::fromUtf8("comboBoxCam"));
        comboBoxCam->setGeometry(QRect(10, 5, 191, 31));
        buttonAddCamera = new QPushButton(dockWidgetContents_2);
        buttonAddCamera->setObjectName(QString::fromUtf8("buttonAddCamera"));
        buttonAddCamera->setGeometry(QRect(10, 40, 91, 32));
        buttonDeleteCamera = new QPushButton(dockWidgetContents_2);
        buttonDeleteCamera->setObjectName(QString::fromUtf8("buttonDeleteCamera"));
        buttonDeleteCamera->setGeometry(QRect(110, 40, 91, 32));
        dockCamera->setWidget(dockWidgetContents_2);
        MainWindow->addDockWidget(Qt::LeftDockWidgetArea, dockCamera);
        dockState = new QDockWidget(MainWindow);
        dockState->setObjectName(QString::fromUtf8("dockState"));
        sizePolicy.setHeightForWidth(dockState->sizePolicy().hasHeightForWidth());
        dockState->setSizePolicy(sizePolicy);
        dockState->setMinimumSize(QSize(215, 242));
        dockWidgetContents_5 = new QWidget();
        dockWidgetContents_5->setObjectName(QString::fromUtf8("dockWidgetContents_5"));
        labelStateFile = new QLabel(dockWidgetContents_5);
        labelStateFile->setObjectName(QString::fromUtf8("labelStateFile"));
        labelStateFile->setGeometry(QRect(10, 10, 81, 18));
        lineEditStateFile = new QLineEdit(dockWidgetContents_5);
        lineEditStateFile->setObjectName(QString::fromUtf8("lineEditStateFile"));
        lineEditStateFile->setEnabled(true);
        lineEditStateFile->setGeometry(QRect(10, 30, 151, 32));
        buttonChooseStateFile = new QToolButton(dockWidgetContents_5);
        buttonChooseStateFile->setObjectName(QString::fromUtf8("buttonChooseStateFile"));
        buttonChooseStateFile->setEnabled(true);
        buttonChooseStateFile->setGeometry(QRect(170, 30, 33, 34));
        QIcon icon4;
        iconThemeName = QString::fromUtf8("document-open");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon4 = QIcon::fromTheme(iconThemeName);
        } else {
            icon4.addFile(QString::fromUtf8("../../../../.designer/backup"), QSize(), QIcon::Normal, QIcon::Off);
        }
        buttonChooseStateFile->setIcon(icon4);
        buttonSaveState = new QPushButton(dockWidgetContents_5);
        buttonSaveState->setObjectName(QString::fromUtf8("buttonSaveState"));
        buttonSaveState->setEnabled(true);
        buttonSaveState->setGeometry(QRect(10, 70, 91, 34));
        buttonLoadState = new QPushButton(dockWidgetContents_5);
        buttonLoadState->setObjectName(QString::fromUtf8("buttonLoadState"));
        buttonLoadState->setEnabled(true);
        buttonLoadState->setGeometry(QRect(107, 70, 101, 34));
        label = new QLabel(dockWidgetContents_5);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 110, 59, 18));
        label_2 = new QLabel(dockWidgetContents_5);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(20, 130, 81, 18));
        label_3 = new QLabel(dockWidgetContents_5);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(20, 170, 81, 18));
        labelCameraPosition = new QLabel(dockWidgetContents_5);
        labelCameraPosition->setObjectName(QString::fromUtf8("labelCameraPosition"));
        labelCameraPosition->setGeometry(QRect(30, 150, 171, 18));
        labelCameraPosition->setCursor(QCursor(Qt::IBeamCursor));
        labelCameraPosition->setTextInteractionFlags(Qt::LinksAccessibleByMouse|Qt::TextSelectableByMouse);
        labelCameraQuaternion = new QLabel(dockWidgetContents_5);
        labelCameraQuaternion->setObjectName(QString::fromUtf8("labelCameraQuaternion"));
        labelCameraQuaternion->setGeometry(QRect(30, 190, 171, 18));
        labelCameraQuaternion->setCursor(QCursor(Qt::IBeamCursor));
        labelCameraQuaternion->setTextInteractionFlags(Qt::LinksAccessibleByMouse|Qt::TextSelectableByMouse);
        dockState->setWidget(dockWidgetContents_5);
        MainWindow->addDockWidget(Qt::LeftDockWidgetArea, dockState);
        dockSnapshot = new QDockWidget(MainWindow);
        dockSnapshot->setObjectName(QString::fromUtf8("dockSnapshot"));
        sizePolicy.setHeightForWidth(dockSnapshot->sizePolicy().hasHeightForWidth());
        dockSnapshot->setSizePolicy(sizePolicy);
        dockSnapshot->setMinimumSize(QSize(96, 113));
        dockWidgetContents_6 = new QWidget();
        dockWidgetContents_6->setObjectName(QString::fromUtf8("dockWidgetContents_6"));
        labelSnapshotScale = new QLabel(dockWidgetContents_6);
        labelSnapshotScale->setObjectName(QString::fromUtf8("labelSnapshotScale"));
        labelSnapshotScale->setGeometry(QRect(10, 0, 59, 31));
        spinBoxSnapshotScale = new QSpinBox(dockWidgetContents_6);
        spinBoxSnapshotScale->setObjectName(QString::fromUtf8("spinBoxSnapshotScale"));
        spinBoxSnapshotScale->setGeometry(QRect(70, 0, 52, 32));
        spinBoxSnapshotScale->setMinimum(1);
        spinBoxSnapshotScale->setMaximum(64);
        spinBoxSnapshotScale->setValue(1);
        buttonSaveImage = new QPushButton(dockWidgetContents_6);
        buttonSaveImage->setObjectName(QString::fromUtf8("buttonSaveImage"));
        buttonSaveImage->setGeometry(QRect(10, 40, 111, 34));
        dockSnapshot->setWidget(dockWidgetContents_6);
        MainWindow->addDockWidget(Qt::LeftDockWidgetArea, dockSnapshot);
        dockMode = new QDockWidget(MainWindow);
        dockMode->setObjectName(QString::fromUtf8("dockMode"));
        dockMode->setMinimumSize(QSize(62, 150));
        dockWidgetContents_8 = new QWidget();
        dockWidgetContents_8->setObjectName(QString::fromUtf8("dockWidgetContents_8"));
        horizontalLayoutWidget = new QWidget(dockWidgetContents_8);
        horizontalLayoutWidget->setObjectName(QString::fromUtf8("horizontalLayoutWidget"));
        horizontalLayoutWidget->setGeometry(QRect(30, 10, 231, 25));
        horizontalLayout = new QHBoxLayout(horizontalLayoutWidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        radioButtonDefaultView = new QRadioButton(horizontalLayoutWidget);
        buttonGroupViewMode = new QButtonGroup(MainWindow);
        buttonGroupViewMode->setObjectName(QString::fromUtf8("buttonGroupViewMode"));
        buttonGroupViewMode->addButton(radioButtonDefaultView);
        radioButtonDefaultView->setObjectName(QString::fromUtf8("radioButtonDefaultView"));
        radioButtonDefaultView->setChecked(true);

        horizontalLayout->addWidget(radioButtonDefaultView);

        radioButtonTopView = new QRadioButton(horizontalLayoutWidget);
        buttonGroupViewMode->addButton(radioButtonTopView);
        radioButtonTopView->setObjectName(QString::fromUtf8("radioButtonTopView"));

        horizontalLayout->addWidget(radioButtonTopView);

        radioButtonRotateView = new QRadioButton(horizontalLayoutWidget);
        buttonGroupViewMode->addButton(radioButtonRotateView);
        radioButtonRotateView->setObjectName(QString::fromUtf8("radioButtonRotateView"));

        horizontalLayout->addWidget(radioButtonRotateView);

        labelZoom = new QLabel(dockWidgetContents_8);
        labelZoom->setObjectName(QString::fromUtf8("labelZoom"));
        labelZoom->setGeometry(QRect(40, 44, 51, 16));
        doubleSpinBoxZoom = new QDoubleSpinBox(dockWidgetContents_8);
        doubleSpinBoxZoom->setObjectName(QString::fromUtf8("doubleSpinBoxZoom"));
        doubleSpinBoxZoom->setGeometry(QRect(90, 40, 171, 24));
        doubleSpinBoxZoom->setMaximum(9999.000000000000000);
        buttonResetPosition = new QPushButton(dockWidgetContents_8);
        buttonResetPosition->setObjectName(QString::fromUtf8("buttonResetPosition"));
        buttonResetPosition->setGeometry(QRect(130, 70, 130, 32));
        layoutWidget = new QWidget(dockWidgetContents_8);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(17, 103, 241, 24));
        horizontalLayout_3DMouse = new QHBoxLayout(layoutWidget);
        horizontalLayout_3DMouse->setObjectName(QString::fromUtf8("horizontalLayout_3DMouse"));
        horizontalLayout_3DMouse->setContentsMargins(0, 0, 0, 0);
        label_3DMouse = new QLabel(layoutWidget);
        label_3DMouse->setObjectName(QString::fromUtf8("label_3DMouse"));

        horizontalLayout_3DMouse->addWidget(label_3DMouse);

        horizontalSlider3DMouse = new QSlider(layoutWidget);
        horizontalSlider3DMouse->setObjectName(QString::fromUtf8("horizontalSlider3DMouse"));
        horizontalSlider3DMouse->setValue(50);
        horizontalSlider3DMouse->setOrientation(Qt::Horizontal);

        horizontalLayout_3DMouse->addWidget(horizontalSlider3DMouse);

        dockMode->setWidget(dockWidgetContents_8);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockMode);
        dockNavigation = new QDockWidget(MainWindow);
        dockNavigation->setObjectName(QString::fromUtf8("dockNavigation"));
        dockWidgetContents_9 = new QWidget();
        dockWidgetContents_9->setObjectName(QString::fromUtf8("dockWidgetContents_9"));
        gridLayout_2 = new QGridLayout(dockWidgetContents_9);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        moveXPushButton = new NavPushButton(dockWidgetContents_9);
        moveXPushButton->setObjectName(QString::fromUtf8("moveXPushButton"));
        moveXPushButton->setMinimumSize(QSize(60, 60));
        moveXPushButton->setMaximumSize(QSize(60, 60));

        gridLayout_2->addWidget(moveXPushButton, 0, 0, 1, 1);

        moveYPushButton = new NavPushButton(dockWidgetContents_9);
        moveYPushButton->setObjectName(QString::fromUtf8("moveYPushButton"));
        moveYPushButton->setMinimumSize(QSize(60, 60));
        moveYPushButton->setMaximumSize(QSize(60, 60));

        gridLayout_2->addWidget(moveYPushButton, 0, 2, 1, 1);

        moveZPushButton = new NavPushButton(dockWidgetContents_9);
        moveZPushButton->setObjectName(QString::fromUtf8("moveZPushButton"));
        moveZPushButton->setMinimumSize(QSize(60, 60));
        moveZPushButton->setMaximumSize(QSize(60, 60));

        gridLayout_2->addWidget(moveZPushButton, 0, 4, 1, 1);

        label_6 = new QLabel(dockWidgetContents_9);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(label_6, 1, 4, 1, 1);

        label_5 = new QLabel(dockWidgetContents_9);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(label_5, 1, 2, 1, 1);

        label_4 = new QLabel(dockWidgetContents_9);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(label_4, 1, 0, 1, 1);

        dockNavigation->setWidget(dockWidgetContents_9);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockNavigation);
        dockSelection = new QDockWidget(MainWindow);
        dockSelection->setObjectName(QString::fromUtf8("dockSelection"));
        dockSelection->setMinimumSize(QSize(62, 242));
        dockWidgetContents_10 = new QWidget();
        dockWidgetContents_10->setObjectName(QString::fromUtf8("dockWidgetContents_10"));
        labelSelectionFile = new QLabel(dockWidgetContents_10);
        labelSelectionFile->setObjectName(QString::fromUtf8("labelSelectionFile"));
        labelSelectionFile->setGeometry(QRect(10, 10, 101, 16));
        lineEditSelectionFile = new QLineEdit(dockWidgetContents_10);
        lineEditSelectionFile->setObjectName(QString::fromUtf8("lineEditSelectionFile"));
        lineEditSelectionFile->setGeometry(QRect(10, 30, 151, 32));
        buttonChooseSelectionFile = new QToolButton(dockWidgetContents_10);
        buttonChooseSelectionFile->setObjectName(QString::fromUtf8("buttonChooseSelectionFile"));
        buttonChooseSelectionFile->setGeometry(QRect(170, 30, 33, 34));
        buttonChooseSelectionFile->setIcon(icon4);
        buttonSaveSelection = new QPushButton(dockWidgetContents_10);
        buttonSaveSelection->setObjectName(QString::fromUtf8("buttonSaveSelection"));
        buttonSaveSelection->setGeometry(QRect(10, 70, 61, 32));
        buttonLoadSelection = new QPushButton(dockWidgetContents_10);
        buttonLoadSelection->setObjectName(QString::fromUtf8("buttonLoadSelection"));
        buttonLoadSelection->setGeometry(QRect(80, 70, 61, 32));
        buttonClearSelection = new QPushButton(dockWidgetContents_10);
        buttonClearSelection->setObjectName(QString::fromUtf8("buttonClearSelection"));
        buttonClearSelection->setGeometry(QRect(150, 70, 61, 32));
        layoutWidget1 = new QWidget(dockWidgetContents_10);
        layoutWidget1->setObjectName(QString::fromUtf8("layoutWidget1"));
        layoutWidget1->setGeometry(QRect(10, 140, 191, 28));
        horizontalLayout_3 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        labelSelectionDepth = new QLabel(layoutWidget1);
        labelSelectionDepth->setObjectName(QString::fromUtf8("labelSelectionDepth"));

        horizontalLayout_3->addWidget(labelSelectionDepth);

        spinBoxSelectionDepth = new QSpinBox(layoutWidget1);
        spinBoxSelectionDepth->setObjectName(QString::fromUtf8("spinBoxSelectionDepth"));
        spinBoxSelectionDepth->setMinimum(1);
        spinBoxSelectionDepth->setMaximum(100);

        horizontalLayout_3->addWidget(spinBoxSelectionDepth);

        layoutWidget2 = new QWidget(dockWidgetContents_10);
        layoutWidget2->setObjectName(QString::fromUtf8("layoutWidget2"));
        layoutWidget2->setGeometry(QRect(10, 180, 191, 28));
        horizontalLayout_4 = new QHBoxLayout(layoutWidget2);
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        labelSelectionBrushsize = new QLabel(layoutWidget2);
        labelSelectionBrushsize->setObjectName(QString::fromUtf8("labelSelectionBrushsize"));

        horizontalLayout_4->addWidget(labelSelectionBrushsize);

        spinBoxSelectionBrushsize = new QSpinBox(layoutWidget2);
        spinBoxSelectionBrushsize->setObjectName(QString::fromUtf8("spinBoxSelectionBrushsize"));
        spinBoxSelectionBrushsize->setMaximum(100);

        horizontalLayout_4->addWidget(spinBoxSelectionBrushsize);

        checkBoxSelectVoxels = new QCheckBox(dockWidgetContents_10);
        checkBoxSelectVoxels->setObjectName(QString::fromUtf8("checkBoxSelectVoxels"));
        checkBoxSelectVoxels->setGeometry(QRect(10, 110, 121, 20));
        dockSelection->setWidget(dockWidgetContents_10);
        MainWindow->addDockWidget(Qt::LeftDockWidgetArea, dockSelection);
        dockAdvanced = new QDockWidget(MainWindow);
        dockAdvanced->setObjectName(QString::fromUtf8("dockAdvanced"));
        dockWidgetContents_11 = new QWidget();
        dockWidgetContents_11->setObjectName(QString::fromUtf8("dockWidgetContents_11"));
        gridLayout_3 = new QGridLayout(dockWidgetContents_11);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        doubleSpinBoxFarPlane = new QDoubleSpinBox(dockWidgetContents_11);
        doubleSpinBoxFarPlane->setObjectName(QString::fromUtf8("doubleSpinBoxFarPlane"));
        doubleSpinBoxFarPlane->setMaximum(1000000.000000000000000);

        gridLayout_3->addWidget(doubleSpinBoxFarPlane, 2, 1, 1, 2);

        labelNearPlane = new QLabel(dockWidgetContents_11);
        labelNearPlane->setObjectName(QString::fromUtf8("labelNearPlane"));

        gridLayout_3->addWidget(labelNearPlane, 3, 0, 1, 1);

        labelFarPlane = new QLabel(dockWidgetContents_11);
        labelFarPlane->setObjectName(QString::fromUtf8("labelFarPlane"));

        gridLayout_3->addWidget(labelFarPlane, 2, 0, 1, 1);

        labelFPS = new QLabel(dockWidgetContents_11);
        labelFPS->setObjectName(QString::fromUtf8("labelFPS"));

        gridLayout_3->addWidget(labelFPS, 1, 0, 1, 1);

        spinBoxFrame = new QSpinBox(dockWidgetContents_11);
        spinBoxFrame->setObjectName(QString::fromUtf8("spinBoxFrame"));
        spinBoxFrame->setMaximum(999999999);

        gridLayout_3->addWidget(spinBoxFrame, 0, 1, 1, 2);

        labelScanRangeSelection = new QLabel(dockWidgetContents_11);
        labelScanRangeSelection->setObjectName(QString::fromUtf8("labelScanRangeSelection"));

        gridLayout_3->addWidget(labelScanRangeSelection, 9, 0, 1, 2);

        labelEndIndex = new QLabel(dockWidgetContents_11);
        labelEndIndex->setObjectName(QString::fromUtf8("labelEndIndex"));

        gridLayout_3->addWidget(labelEndIndex, 11, 0, 1, 1);

        labelStartIndex = new QLabel(dockWidgetContents_11);
        labelStartIndex->setObjectName(QString::fromUtf8("labelStartIndex"));

        gridLayout_3->addWidget(labelStartIndex, 10, 0, 1, 1);

        spinBoxEndIndex = new QSpinBox(dockWidgetContents_11);
        spinBoxEndIndex->setObjectName(QString::fromUtf8("spinBoxEndIndex"));
        spinBoxEndIndex->setMaximum(999999999);

        gridLayout_3->addWidget(spinBoxEndIndex, 11, 1, 1, 2);

        label3dShift = new QLabel(dockWidgetContents_11);
        label3dShift->setObjectName(QString::fromUtf8("label3dShift"));

        gridLayout_3->addWidget(label3dShift, 7, 0, 1, 1);

        buttonCycleLOD = new QPushButton(dockWidgetContents_11);
        buttonCycleLOD->setObjectName(QString::fromUtf8("buttonCycleLOD"));

        gridLayout_3->addWidget(buttonCycleLOD, 4, 1, 1, 1);

        doubleSpinBoxLodSpeed = new QDoubleSpinBox(dockWidgetContents_11);
        doubleSpinBoxLodSpeed->setObjectName(QString::fromUtf8("doubleSpinBoxLodSpeed"));
        doubleSpinBoxLodSpeed->setMaximum(3.000000000000000);

        gridLayout_3->addWidget(doubleSpinBoxLodSpeed, 5, 1, 1, 2);

        line = new QFrame(dockWidgetContents_11);
        line->setObjectName(QString::fromUtf8("line"));
        line->setFrameShape(QFrame::HLine);
        line->setFrameShadow(QFrame::Sunken);

        gridLayout_3->addWidget(line, 8, 0, 1, 3);

        doubleSpinBoxNearPlane = new QDoubleSpinBox(dockWidgetContents_11);
        doubleSpinBoxNearPlane->setObjectName(QString::fromUtf8("doubleSpinBoxNearPlane"));
        doubleSpinBoxNearPlane->setMaximum(1000000.000000000000000);

        gridLayout_3->addWidget(doubleSpinBoxNearPlane, 3, 1, 1, 2);

        checkShiftPathFor3d = new QCheckBox(dockWidgetContents_11);
        checkShiftPathFor3d->setObjectName(QString::fromUtf8("checkShiftPathFor3d"));

        gridLayout_3->addWidget(checkShiftPathFor3d, 6, 1, 1, 1);

        doubleSpinBoxFps = new QDoubleSpinBox(dockWidgetContents_11);
        doubleSpinBoxFps->setObjectName(QString::fromUtf8("doubleSpinBoxFps"));
        doubleSpinBoxFps->setMaximum(100.000000000000000);

        gridLayout_3->addWidget(doubleSpinBoxFps, 1, 1, 1, 2);

        buttonStepDown = new QPushButton(dockWidgetContents_11);
        buttonStepDown->setObjectName(QString::fromUtf8("buttonStepDown"));

        gridLayout_3->addWidget(buttonStepDown, 13, 1, 1, 1);

        labelLodSpeed = new QLabel(dockWidgetContents_11);
        labelLodSpeed->setObjectName(QString::fromUtf8("labelLodSpeed"));

        gridLayout_3->addWidget(labelLodSpeed, 5, 0, 1, 1);

        labelFrame = new QLabel(dockWidgetContents_11);
        labelFrame->setObjectName(QString::fromUtf8("labelFrame"));

        gridLayout_3->addWidget(labelFrame, 0, 0, 1, 1);

        doubleSpinBox3dShift = new QDoubleSpinBox(dockWidgetContents_11);
        doubleSpinBox3dShift->setObjectName(QString::fromUtf8("doubleSpinBox3dShift"));
        doubleSpinBox3dShift->setMaximum(50.000000000000000);

        gridLayout_3->addWidget(doubleSpinBox3dShift, 7, 1, 1, 2);

        buttonReloadFrames = new QPushButton(dockWidgetContents_11);
        buttonReloadFrames->setObjectName(QString::fromUtf8("buttonReloadFrames"));

        gridLayout_3->addWidget(buttonReloadFrames, 14, 1, 1, 1);

        spinBoxStartIndex = new QSpinBox(dockWidgetContents_11);
        spinBoxStartIndex->setObjectName(QString::fromUtf8("spinBoxStartIndex"));
        spinBoxStartIndex->setMaximum(999999999);

        gridLayout_3->addWidget(spinBoxStartIndex, 10, 1, 1, 2);

        buttonStepUp = new QPushButton(dockWidgetContents_11);
        buttonStepUp->setObjectName(QString::fromUtf8("buttonStepUp"));

        gridLayout_3->addWidget(buttonStepUp, 12, 1, 1, 1);

        dockAdvanced->setWidget(dockWidgetContents_11);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockAdvanced);
        dockCylinder = new QDockWidget(MainWindow);
        dockCylinder->setObjectName(QString::fromUtf8("dockCylinder"));
        dockCylinderPara = new QTabWidget();
        dockCylinderPara->setObjectName(QString::fromUtf8("dockCylinderPara"));
        dockCylinderPara->setTabPosition(QTabWidget::South);
        dockWidgetContents_12 = new QWidget();
        dockWidgetContents_12->setObjectName(QString::fromUtf8("dockWidgetContents_12"));
        gridLayout_31 = new QGridLayout(dockWidgetContents_12);
        gridLayout_31->setObjectName(QString::fromUtf8("gridLayout_31"));
        doubleSpinBoxCylSP_z = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylSP_z->setObjectName(QString::fromUtf8("doubleSpinBoxCylSP_z"));
        doubleSpinBoxCylSP_z->setMinimum(-999.990000000000009);
        doubleSpinBoxCylSP_z->setMaximum(999.990000000000009);

        gridLayout_31->addWidget(doubleSpinBoxCylSP_z, 16, 2, 1, 1);

        doubleSpinBoxCylAxis_y = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylAxis_y->setObjectName(QString::fromUtf8("doubleSpinBoxCylAxis_y"));
        doubleSpinBoxCylAxis_y->setMinimum(-1.000000000000000);
        doubleSpinBoxCylAxis_y->setMaximum(9.990000000000000);
        doubleSpinBoxCylAxis_y->setSingleStep(0.010000000000000);

        gridLayout_31->addWidget(doubleSpinBoxCylAxis_y, 13, 1, 1, 1);

        labelCylRadius = new QLabel(dockWidgetContents_12);
        labelCylRadius->setObjectName(QString::fromUtf8("labelCylRadius"));

        gridLayout_31->addWidget(labelCylRadius, 10, 0, 1, 1);

        doubleSpinBoxCylAxis_z = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylAxis_z->setObjectName(QString::fromUtf8("doubleSpinBoxCylAxis_z"));
        doubleSpinBoxCylAxis_z->setMinimum(-1.000000000000000);
        doubleSpinBoxCylAxis_z->setMaximum(1.000000000000000);
        doubleSpinBoxCylAxis_z->setSingleStep(0.010000000000000);

        gridLayout_31->addWidget(doubleSpinBoxCylAxis_z, 13, 2, 1, 1);

        labelCreateCylSelc = new QLabel(dockWidgetContents_12);
        labelCreateCylSelc->setObjectName(QString::fromUtf8("labelCreateCylSelc"));

        gridLayout_31->addWidget(labelCreateCylSelc, 5, 0, 1, 3);

        pushButtonCreateCyl = new QPushButton(dockWidgetContents_12);
        pushButtonCreateCyl->setObjectName(QString::fromUtf8("pushButtonCreateCyl"));

        gridLayout_31->addWidget(pushButtonCreateCyl, 6, 2, 1, 1);

        doubleSpinBoxCylSP_x = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylSP_x->setObjectName(QString::fromUtf8("doubleSpinBoxCylSP_x"));
        doubleSpinBoxCylSP_x->setMinimum(-999.990000000000009);
        doubleSpinBoxCylSP_x->setMaximum(999.990000000000009);

        gridLayout_31->addWidget(doubleSpinBoxCylSP_x, 16, 0, 1, 1);

        doubleSpinBoxCylEP_x = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylEP_x->setObjectName(QString::fromUtf8("doubleSpinBoxCylEP_x"));
        doubleSpinBoxCylEP_x->setMinimum(-999.990000000000009);
        doubleSpinBoxCylEP_x->setMaximum(999.990000000000009);

        gridLayout_31->addWidget(doubleSpinBoxCylEP_x, 18, 0, 1, 1);

        doubleSpinBoxCylEP_y = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylEP_y->setObjectName(QString::fromUtf8("doubleSpinBoxCylEP_y"));
        doubleSpinBoxCylEP_y->setMinimum(-999.990000000000009);
        doubleSpinBoxCylEP_y->setMaximum(999.990000000000009);

        gridLayout_31->addWidget(doubleSpinBoxCylEP_y, 18, 1, 1, 1);

        doubleSpinBoxCylEP_z = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylEP_z->setObjectName(QString::fromUtf8("doubleSpinBoxCylEP_z"));
        doubleSpinBoxCylEP_z->setMinimum(-999.990000000000009);
        doubleSpinBoxCylEP_z->setMaximum(999.990000000000009);

        gridLayout_31->addWidget(doubleSpinBoxCylEP_z, 18, 2, 1, 1);

        labelCylParas = new QLabel(dockWidgetContents_12);
        labelCylParas->setObjectName(QString::fromUtf8("labelCylParas"));

        gridLayout_31->addWidget(labelCylParas, 9, 0, 1, 3);

        labelCylLength = new QLabel(dockWidgetContents_12);
        labelCylLength->setObjectName(QString::fromUtf8("labelCylLength"));

        gridLayout_31->addWidget(labelCylLength, 11, 0, 1, 1);

        labelCylStartP = new QLabel(dockWidgetContents_12);
        labelCylStartP->setObjectName(QString::fromUtf8("labelCylStartP"));

        gridLayout_31->addWidget(labelCylStartP, 15, 0, 1, 2);

        checkAutoCorrect = new QCheckBox(dockWidgetContents_12);
        checkAutoCorrect->setObjectName(QString::fromUtf8("checkAutoCorrect"));

        gridLayout_31->addWidget(checkAutoCorrect, 7, 0, 1, 2);

        spinBoxCylinderNumber = new QSpinBox(dockWidgetContents_12);
        spinBoxCylinderNumber->setObjectName(QString::fromUtf8("spinBoxCylinderNumber"));

        gridLayout_31->addWidget(spinBoxCylinderNumber, 6, 1, 1, 1);

        pushButtonDeleteCyl = new QPushButton(dockWidgetContents_12);
        pushButtonDeleteCyl->setObjectName(QString::fromUtf8("pushButtonDeleteCyl"));

        gridLayout_31->addWidget(pushButtonDeleteCyl, 7, 2, 1, 1);

        doubleSpinBoxCylAxis_x = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylAxis_x->setObjectName(QString::fromUtf8("doubleSpinBoxCylAxis_x"));
        doubleSpinBoxCylAxis_x->setMinimum(-1.000000000000000);
        doubleSpinBoxCylAxis_x->setMaximum(1.000000000000000);
        doubleSpinBoxCylAxis_x->setSingleStep(0.010000000000000);

        gridLayout_31->addWidget(doubleSpinBoxCylAxis_x, 13, 0, 1, 1);

        labelCylAxis = new QLabel(dockWidgetContents_12);
        labelCylAxis->setObjectName(QString::fromUtf8("labelCylAxis"));

        gridLayout_31->addWidget(labelCylAxis, 12, 0, 1, 2);

        labelCylEndP = new QLabel(dockWidgetContents_12);
        labelCylEndP->setObjectName(QString::fromUtf8("labelCylEndP"));

        gridLayout_31->addWidget(labelCylEndP, 17, 0, 1, 2);

        labelCylinderFile = new QLabel(dockWidgetContents_12);
        labelCylinderFile->setObjectName(QString::fromUtf8("labelCylinderFile"));

        gridLayout_31->addWidget(labelCylinderFile, 20, 0, 1, 2);

        doubleSpinBoxCylSP_y = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylSP_y->setObjectName(QString::fromUtf8("doubleSpinBoxCylSP_y"));
        doubleSpinBoxCylSP_y->setMinimum(-999.990000000000009);
        doubleSpinBoxCylSP_y->setMaximum(999.990000000000009);

        gridLayout_31->addWidget(doubleSpinBoxCylSP_y, 16, 1, 1, 1);

        labelCylinder = new QLabel(dockWidgetContents_12);
        labelCylinder->setObjectName(QString::fromUtf8("labelCylinder"));

        gridLayout_31->addWidget(labelCylinder, 6, 0, 1, 1);

        lineEditCylinderFile = new QLineEdit(dockWidgetContents_12);
        lineEditCylinderFile->setObjectName(QString::fromUtf8("lineEditCylinderFile"));

        gridLayout_31->addWidget(lineEditCylinderFile, 21, 0, 1, 2);

        buttonChooseCylinderFile = new QToolButton(dockWidgetContents_12);
        buttonChooseCylinderFile->setObjectName(QString::fromUtf8("buttonChooseCylinderFile"));
        buttonChooseCylinderFile->setLayoutDirection(Qt::LeftToRight);
        QIcon icon5;
        iconThemeName = QString::fromUtf8("folder");
        if (QIcon::hasThemeIcon(iconThemeName)) {
            icon5 = QIcon::fromTheme(iconThemeName);
        } else {
            icon5.addFile(QString::fromUtf8("."), QSize(), QIcon::Normal, QIcon::Off);
        }
        buttonChooseCylinderFile->setIcon(icon5);

        gridLayout_31->addWidget(buttonChooseCylinderFile, 21, 2, 1, 1);

        pushButtonClearCyl = new QPushButton(dockWidgetContents_12);
        pushButtonClearCyl->setObjectName(QString::fromUtf8("pushButtonClearCyl"));

        gridLayout_31->addWidget(pushButtonClearCyl, 22, 2, 1, 1);

        pushButtonSaveCyl = new QPushButton(dockWidgetContents_12);
        pushButtonSaveCyl->setObjectName(QString::fromUtf8("pushButtonSaveCyl"));

        gridLayout_31->addWidget(pushButtonSaveCyl, 22, 0, 1, 1);

        pushButtonLoadCyl = new QPushButton(dockWidgetContents_12);
        pushButtonLoadCyl->setObjectName(QString::fromUtf8("pushButtonLoadCyl"));

        gridLayout_31->addWidget(pushButtonLoadCyl, 22, 1, 1, 1);

        line_3 = new QFrame(dockWidgetContents_12);
        line_3->setObjectName(QString::fromUtf8("line_3"));
        line_3->setFrameShape(QFrame::HLine);
        line_3->setFrameShadow(QFrame::Sunken);

        gridLayout_31->addWidget(line_3, 8, 0, 1, 3);

        line_2 = new QFrame(dockWidgetContents_12);
        line_2->setObjectName(QString::fromUtf8("line_2"));
        line_2->setFrameShape(QFrame::HLine);
        line_2->setFrameShadow(QFrame::Sunken);

        gridLayout_31->addWidget(line_2, 19, 0, 1, 3);

        doubleSpinBoxCylLength = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylLength->setObjectName(QString::fromUtf8("doubleSpinBoxCylLength"));
        doubleSpinBoxCylLength->setMaximum(9999.989999999999782);

        gridLayout_31->addWidget(doubleSpinBoxCylLength, 11, 1, 1, 2);

        doubleSpinBoxCylRadius = new QDoubleSpinBox(dockWidgetContents_12);
        doubleSpinBoxCylRadius->setObjectName(QString::fromUtf8("doubleSpinBoxCylRadius"));
        doubleSpinBoxCylRadius->setMaximum(9999.989999999999782);

        gridLayout_31->addWidget(doubleSpinBoxCylRadius, 10, 1, 1, 2);

        dockCylinderPara->addTab(dockWidgetContents_12, QString());
        dockWidgetContents_13 = new QWidget();
        dockWidgetContents_13->setObjectName(QString::fromUtf8("dockWidgetContents_13"));
        gridLayout_32 = new QGridLayout(dockWidgetContents_13);
        gridLayout_32->setObjectName(QString::fromUtf8("gridLayout_32"));
        line_6 = new QFrame(dockWidgetContents_13);
        line_6->setObjectName(QString::fromUtf8("line_6"));
        line_6->setFrameShape(QFrame::HLine);
        line_6->setFrameShadow(QFrame::Sunken);

        gridLayout_32->addWidget(line_6, 10, 0, 1, 2);

        labelCylNAxis = new QLabel(dockWidgetContents_13);
        labelCylNAxis->setObjectName(QString::fromUtf8("labelCylNAxis"));

        gridLayout_32->addWidget(labelCylNAxis, 7, 0, 1, 1);

        line_5 = new QFrame(dockWidgetContents_13);
        line_5->setObjectName(QString::fromUtf8("line_5"));
        line_5->setFrameShape(QFrame::HLine);
        line_5->setFrameShadow(QFrame::Sunken);

        gridLayout_32->addWidget(line_5, 3, 0, 1, 2);

        doubleSpinBoxCylLSFGRes = new QDoubleSpinBox(dockWidgetContents_13);
        doubleSpinBoxCylLSFGRes->setObjectName(QString::fromUtf8("doubleSpinBoxCylLSFGRes"));
        doubleSpinBoxCylLSFGRes->setMinimum(0.010000000000000);
        doubleSpinBoxCylLSFGRes->setMaximum(10.000000000000000);
        doubleSpinBoxCylLSFGRes->setSingleStep(0.010000000000000);
        doubleSpinBoxCylLSFGRes->setValue(1.000000000000000);

        gridLayout_32->addWidget(doubleSpinBoxCylLSFGRes, 2, 1, 1, 1);

        doubleSpinBoxCylGrowingRThres = new QDoubleSpinBox(dockWidgetContents_13);
        doubleSpinBoxCylGrowingRThres->setObjectName(QString::fromUtf8("doubleSpinBoxCylGrowingRThres"));
        doubleSpinBoxCylGrowingRThres->setMinimum(0.010000000000000);
        doubleSpinBoxCylGrowingRThres->setSingleStep(0.100000000000000);
        doubleSpinBoxCylGrowingRThres->setValue(0.500000000000000);

        gridLayout_32->addWidget(doubleSpinBoxCylGrowingRThres, 14, 1, 1, 1);

        doubleSpinBoxCylGrowingDis = new QDoubleSpinBox(dockWidgetContents_13);
        doubleSpinBoxCylGrowingDis->setObjectName(QString::fromUtf8("doubleSpinBoxCylGrowingDis"));
        doubleSpinBoxCylGrowingDis->setMinimum(0.010000000000000);
        doubleSpinBoxCylGrowingDis->setSingleStep(0.100000000000000);
        doubleSpinBoxCylGrowingDis->setValue(1.000000000000000);

        gridLayout_32->addWidget(doubleSpinBoxCylGrowingDis, 13, 1, 1, 1);

        labelCylGrowingDis = new QLabel(dockWidgetContents_13);
        labelCylGrowingDis->setObjectName(QString::fromUtf8("labelCylGrowingDis"));

        gridLayout_32->addWidget(labelCylGrowingDis, 13, 0, 1, 1);

        labelCylinderGrowing = new QLabel(dockWidgetContents_13);
        labelCylinderGrowing->setObjectName(QString::fromUtf8("labelCylinderGrowing"));

        gridLayout_32->addWidget(labelCylinderGrowing, 12, 0, 1, 2);

        labelCylLSConeMaxAngle = new QLabel(dockWidgetContents_13);
        labelCylLSConeMaxAngle->setObjectName(QString::fromUtf8("labelCylLSConeMaxAngle"));

        gridLayout_32->addWidget(labelCylLSConeMaxAngle, 6, 0, 1, 1);

        labelCylRadiusThres = new QLabel(dockWidgetContents_13);
        labelCylRadiusThres->setObjectName(QString::fromUtf8("labelCylRadiusThres"));

        gridLayout_32->addWidget(labelCylRadiusThres, 14, 0, 1, 1);

        labelCylLSFirstGuessRes = new QLabel(dockWidgetContents_13);
        labelCylLSFirstGuessRes->setObjectName(QString::fromUtf8("labelCylLSFirstGuessRes"));

        gridLayout_32->addWidget(labelCylLSFirstGuessRes, 2, 0, 1, 1);

        doubleSpinBoxCylLSCRes = new QDoubleSpinBox(dockWidgetContents_13);
        doubleSpinBoxCylLSCRes->setObjectName(QString::fromUtf8("doubleSpinBoxCylLSCRes"));
        doubleSpinBoxCylLSCRes->setMinimum(0.010000000000000);
        doubleSpinBoxCylLSCRes->setMaximum(100.000000000000000);
        doubleSpinBoxCylLSCRes->setSingleStep(0.100000000000000);
        doubleSpinBoxCylLSCRes->setValue(0.100000000000000);

        gridLayout_32->addWidget(doubleSpinBoxCylLSCRes, 9, 1, 1, 1);

        doubleSpinBoxCylLSCMaxAngle = new QDoubleSpinBox(dockWidgetContents_13);
        doubleSpinBoxCylLSCMaxAngle->setObjectName(QString::fromUtf8("doubleSpinBoxCylLSCMaxAngle"));
        doubleSpinBoxCylLSCMaxAngle->setMinimum(0.010000000000000);
        doubleSpinBoxCylLSCMaxAngle->setMaximum(25.000000000000000);
        doubleSpinBoxCylLSCMaxAngle->setSingleStep(0.100000000000000);
        doubleSpinBoxCylLSCMaxAngle->setValue(1.500000000000000);

        gridLayout_32->addWidget(doubleSpinBoxCylLSCMaxAngle, 6, 1, 1, 1);

        labelCylLeastSquare = new QLabel(dockWidgetContents_13);
        labelCylLeastSquare->setObjectName(QString::fromUtf8("labelCylLeastSquare"));

        gridLayout_32->addWidget(labelCylLeastSquare, 0, 0, 1, 2);

        labelCylLSConeRes = new QLabel(dockWidgetContents_13);
        labelCylLSConeRes->setObjectName(QString::fromUtf8("labelCylLSConeRes"));

        gridLayout_32->addWidget(labelCylLSConeRes, 9, 0, 1, 1);

        labelCylLSFirstGuess = new QLabel(dockWidgetContents_13);
        labelCylLSFirstGuess->setObjectName(QString::fromUtf8("labelCylLSFirstGuess"));

        gridLayout_32->addWidget(labelCylLSFirstGuess, 1, 0, 1, 2);

        labelCylLSCone = new QLabel(dockWidgetContents_13);
        labelCylLSCone->setObjectName(QString::fromUtf8("labelCylLSCone"));

        gridLayout_32->addWidget(labelCylLSCone, 4, 0, 1, 2);

        line_4 = new QFrame(dockWidgetContents_13);
        line_4->setObjectName(QString::fromUtf8("line_4"));
        line_4->setLineWidth(1);
        line_4->setFrameShape(QFrame::HLine);
        line_4->setFrameShadow(QFrame::Sunken);

        gridLayout_32->addWidget(line_4, 11, 0, 1, 2);

        spinBoxCylNAxis = new QSpinBox(dockWidgetContents_13);
        spinBoxCylNAxis->setObjectName(QString::fromUtf8("spinBoxCylNAxis"));
        spinBoxCylNAxis->setMaximum(10000);
        spinBoxCylNAxis->setSingleStep(10);
        spinBoxCylNAxis->setValue(250);

        gridLayout_32->addWidget(spinBoxCylNAxis, 7, 1, 1, 1);

        checkBoxRandom = new QCheckBox(dockWidgetContents_13);
        checkBoxRandom->setObjectName(QString::fromUtf8("checkBoxRandom"));
        checkBoxRandom->setChecked(true);

        gridLayout_32->addWidget(checkBoxRandom, 5, 0, 1, 2);

        verticalSpacerCylFittingVar = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_32->addItem(verticalSpacerCylFittingVar, 15, 0, 1, 2);

        dockCylinderPara->addTab(dockWidgetContents_13, QString());
        dockCylinder->setWidget(dockCylinderPara);
        MainWindow->addDockWidget(Qt::RightDockWidgetArea, dockCylinder);
        dockSnapshot->raise();
        dockMode->raise();
        dockNavigation->raise();
        dockSelection->raise();
        dockAdvanced->raise();
        dockCylinder->raise();
#if QT_CONFIG(shortcut)
        labelPointSize->setBuddy(spinBoxPointSize);
        labelFogType->setBuddy(comboBoxFogType);
        labelFogDensity->setBuddy(doubleSpinBoxFogDensity);
        labelColorProperty->setBuddy(comboBoxColorProperty);
        labelMinColorValue->setBuddy(doubleSpinBoxMinColorValue);
        labelMaxColorValue->setBuddy(doubleSpinBoxMaxColorValue);
        labelColorType->setBuddy(comboBoxColorType);
        labelColorMap->setBuddy(comboBoxColorMap);
        labelAnimationSpeed->setBuddy(doubleSpinBoxAnimationSpeed);
        labelInterpolationFactor->setBuddy(doubleSpinBoxInterpolationFactor);
        labelStateFile->setBuddy(lineEditStateFile);
        labelSnapshotScale->setBuddy(spinBoxSnapshotScale);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(checkDrawPoints, checkDrawCameras);
        QWidget::setTabOrder(checkDrawCameras, checkDrawPath);
        QWidget::setTabOrder(checkDrawPath, comboBoxColorProperty);
        QWidget::setTabOrder(comboBoxColorProperty, doubleSpinBoxMinColorValue);
        QWidget::setTabOrder(doubleSpinBoxMinColorValue, doubleSpinBoxMaxColorValue);
        QWidget::setTabOrder(doubleSpinBoxMaxColorValue, checkBoxAutoRecalcMinMax);
        QWidget::setTabOrder(checkBoxAutoRecalcMinMax, pushButtonRecalcMinMax);
        QWidget::setTabOrder(pushButtonRecalcMinMax, comboBoxColorType);
        QWidget::setTabOrder(comboBoxColorType, comboBoxColorMap);
        QWidget::setTabOrder(comboBoxColorMap, checkBoxInvertColors);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuTools->menuAction());
        menubar->addAction(menuHelp->menuAction());
        menuFile->addAction(actionOpen);
        menuFile->addAction(menuOpenRecent->menuAction());
        menuFile->addSeparator();
        menuFile->addAction(actionQuit);
        menuOpenRecent->addAction(actionClearRecent);
        menuHelp->addAction(actionShowShortcuts);
        menuHelp->addAction(actionAbout3DTK);
        menuTools->addAction(actionSettings);

        retranslateUi(MainWindow);
        QObject::connect(spinBoxPointSize, SIGNAL(valueChanged(int)), glWidget, SLOT(setPointSize(int)));
        QObject::connect(comboBoxFogType, SIGNAL(currentIndexChanged(int)), glWidget, SLOT(setFogType(int)));
        QObject::connect(checkBoxInvertFog, SIGNAL(toggled(bool)), glWidget, SLOT(setFogInverted(bool)));
        QObject::connect(doubleSpinBoxFogDensity, SIGNAL(valueChanged(double)), glWidget, SLOT(setFogDensity(double)));
        QObject::connect(checkBoxAutoRecalcMinMax, SIGNAL(toggled(bool)), doubleSpinBoxMinColorValue, SLOT(setDisabled(bool)));
        QObject::connect(checkBoxAutoRecalcMinMax, SIGNAL(toggled(bool)), doubleSpinBoxMaxColorValue, SLOT(setDisabled(bool)));
        QObject::connect(comboBoxColorProperty, SIGNAL(currentIndexChanged(int)), glWidget, SLOT(setColorProperty(int)));
        QObject::connect(doubleSpinBoxMinColorValue, SIGNAL(valueChanged(double)), glWidget, SLOT(setColorMinimumValue(double)));
        QObject::connect(doubleSpinBoxMaxColorValue, SIGNAL(valueChanged(double)), glWidget, SLOT(setColorMaximumValue(double)));
        QObject::connect(checkBoxAutoRecalcMinMax, SIGNAL(toggled(bool)), glWidget, SLOT(setAutoRecalculateColor(bool)));
        QObject::connect(pushButtonRecalcMinMax, SIGNAL(clicked()), glWidget, SLOT(recalculateColor()));
        QObject::connect(comboBoxColorType, SIGNAL(currentIndexChanged(int)), glWidget, SLOT(setColorType(int)));
        QObject::connect(comboBoxColorMap, SIGNAL(currentIndexChanged(int)), glWidget, SLOT(setColorMap(int)));
        QObject::connect(checkBoxInvertColors, SIGNAL(toggled(bool)), glWidget, SLOT(setColorInverted(bool)));
        QObject::connect(glWidget, SIGNAL(colorMinimumValueChanged(double)), doubleSpinBoxMinColorValue, SLOT(setValue(double)));
        QObject::connect(glWidget, SIGNAL(colorMaximumValueChanged(double)), doubleSpinBoxMaxColorValue, SLOT(setValue(double)));
        QObject::connect(checkDrawPoints, SIGNAL(toggled(bool)), glWidget, SLOT(setDrawPoints(bool)));
        QObject::connect(checkDrawPath, SIGNAL(toggled(bool)), glWidget, SLOT(setDrawPath(bool)));
        QObject::connect(checkDrawCameras, SIGNAL(toggled(bool)), glWidget, SLOT(setDrawCameras(bool)));
        QObject::connect(buttonAnimate, SIGNAL(clicked()), glWidget, SLOT(animate()));
        QObject::connect(doubleSpinBoxAnimationSpeed, SIGNAL(valueChanged(double)), glWidget, SLOT(setAnimationSpeed(double)));
        QObject::connect(groupBox, SIGNAL(toggled(bool)), glWidget, SLOT(setAnimatePath(bool)));
        QObject::connect(doubleSpinBoxInterpolationFactor, SIGNAL(valueChanged(double)), glWidget, SLOT(setInterpolationFactor(double)));
        QObject::connect(checkBoxInterpolateByDistance, SIGNAL(toggled(bool)), glWidget, SLOT(setInterpolateByDistance(bool)));
        QObject::connect(checkBoxAnimateMatching, SIGNAL(toggled(bool)), glWidget, SLOT(setAnimateMatching(bool)));
        QObject::connect(glWidget, SIGNAL(animationPossible(bool)), buttonAnimate, SLOT(setEnabled(bool)));
        QObject::connect(spinBoxSnapshotScale, SIGNAL(valueChanged(int)), glWidget, SLOT(setSnapshotScale(int)));
        QObject::connect(buttonSaveImage, SIGNAL(clicked()), glWidget, SLOT(saveSnapshot()));
        QObject::connect(actionOpen, SIGNAL(triggered()), MainWindow, SLOT(openScanDirectory()));
        QObject::connect(actionClearRecent, SIGNAL(triggered()), MainWindow, SLOT(clearRecentDirectories()));
        QObject::connect(buttonSavePath, SIGNAL(clicked()), glWidget, SLOT(saveCameraPath()));
        QObject::connect(buttonLoadPath, SIGNAL(clicked()), glWidget, SLOT(loadCameraPath()));
        QObject::connect(buttonDrawRobotPath, SIGNAL(clicked()), glWidget, SLOT(drawPath()));
        QObject::connect(doubleSpinBoxInterpolationFactor, SIGNAL(valueChanged(double)), glWidget, SLOT(setInterpolationFactor(double)));
        QObject::connect(glWidget, SIGNAL(status(QString,int)), statusbar, SLOT(showMessage(QString,int)));
        QObject::connect(buttonAddCamera, SIGNAL(clicked()), glWidget, SLOT(addCamera()));
        QObject::connect(buttonDeleteCamera, SIGNAL(clicked()), glWidget, SLOT(deleteCamera()));
        QObject::connect(comboBoxCam, SIGNAL(currentIndexChanged(int)), glWidget, SLOT(changeCamCombobox(int)));
        QObject::connect(glWidget, SIGNAL(positionChanged(QString)), labelCameraPosition, SLOT(setText(QString)));
        QObject::connect(glWidget, SIGNAL(quaternionChanged(QString)), labelCameraQuaternion, SLOT(setText(QString)));
        QObject::connect(buttonGroupViewMode, SIGNAL(buttonClicked(int)), glWidget, SLOT(setViewMode(int)));
        QObject::connect(doubleSpinBoxZoom, SIGNAL(valueChanged(double)), glWidget, SLOT(setZoom(double)));
        QObject::connect(buttonResetPosition, SIGNAL(clicked()), glWidget, SLOT(resetPosition()));
        QObject::connect(glWidget, SIGNAL(zoomValueChanged(double)), doubleSpinBoxZoom, SLOT(setValue(double)));
        QObject::connect(actionQuit, SIGNAL(triggered()), MainWindow, SLOT(close()));
        QObject::connect(glWidget, SIGNAL(dockWidgetsHidden()), MainWindow, SLOT(hideDockWidgets()));
        QObject::connect(glWidget, SIGNAL(dockWidgetsShown()), MainWindow, SLOT(showDockWidgets()));
        QObject::connect(buttonSaveState, SIGNAL(clicked()), MainWindow, SLOT(saveStates()));
        QObject::connect(buttonChooseStateFile, SIGNAL(clicked()), MainWindow, SLOT(setStateFilePath()));
        QObject::connect(buttonLoadState, SIGNAL(clicked()), MainWindow, SLOT(loadStates()));
        QObject::connect(checkDrawPoses, SIGNAL(toggled(bool)), glWidget, SLOT(setDrawPoses(bool)));
        QObject::connect(glWidget, SIGNAL(camsListAdded(int)), MainWindow, SLOT(addCamCombobox(int)));
        QObject::connect(glWidget, SIGNAL(camsListDeleted(int)), MainWindow, SLOT(deleteCamCombobox(int)));
        QObject::connect(actionSettings, SIGNAL(triggered()), MainWindow, SLOT(showSettingsDialog()));
        QObject::connect(buttonClearSelection, SIGNAL(clicked()), glWidget, SLOT(resetSelection()));
        QObject::connect(checkBoxSelectVoxels, SIGNAL(toggled(bool)), glWidget, SLOT(setSelectVoxels()));
        QObject::connect(buttonSaveSelection, SIGNAL(clicked()), MainWindow, SLOT(saveSelectedPoints()));
        QObject::connect(buttonLoadSelection, SIGNAL(clicked()), MainWindow, SLOT(loadSelectedPoints()));
        QObject::connect(buttonChooseSelectionFile, SIGNAL(clicked()), MainWindow, SLOT(setSelectionFilePath()));
        QObject::connect(spinBoxSelectionDepth, SIGNAL(valueChanged(int)), MainWindow, SLOT(setSelectionDepth(int)));
        QObject::connect(spinBoxSelectionBrushsize, SIGNAL(valueChanged(int)), MainWindow, SLOT(setSelectionBrushSize(int)));
        QObject::connect(actionShowShortcuts, SIGNAL(triggered()), MainWindow, SLOT(showShortcutsDialog()));
        QObject::connect(spinBoxFrame, SIGNAL(valueChanged(int)), MainWindow, SLOT(setCurrentFrame(int)));
        QObject::connect(doubleSpinBoxFps, SIGNAL(valueChanged(double)), MainWindow, SLOT(setFps(double)));
        QObject::connect(doubleSpinBoxFarPlane, SIGNAL(valueChanged(double)), MainWindow, SLOT(setFarDistance(double)));
        QObject::connect(doubleSpinBoxNearPlane, SIGNAL(valueChanged(double)), MainWindow, SLOT(setNearDistance(double)));
        QObject::connect(buttonCycleLOD, SIGNAL(clicked()), MainWindow, SLOT(callCycleLOD()));
        QObject::connect(doubleSpinBoxLodSpeed, SIGNAL(valueChanged(double)), MainWindow, SLOT(setLodSpeed(double)));
        QObject::connect(checkShiftPathFor3d, SIGNAL(toggled(bool)), MainWindow, SLOT(setPath3d(bool)));
        QObject::connect(doubleSpinBox3dShift, SIGNAL(valueChanged(double)), MainWindow, SLOT(set3dShift(double)));
        QObject::connect(spinBoxStartIndex, SIGNAL(valueChanged(int)), MainWindow, SLOT(setStartScanIndex(int)));
        QObject::connect(spinBoxEndIndex, SIGNAL(valueChanged(int)), MainWindow, SLOT(setEndScanIndex(int)));
        QObject::connect(buttonStepUp, SIGNAL(clicked()), MainWindow, SLOT(callStepScansUp()));
        QObject::connect(buttonStepDown, SIGNAL(clicked()), MainWindow, SLOT(callStepScansDown()));
        QObject::connect(buttonReloadFrames, SIGNAL(clicked()), MainWindow, SLOT(callReloadFrames()));
        QObject::connect(checkDrawAllPoints, SIGNAL(stateChanged(int)), glWidget, SLOT(setDrawAllPoints(int)));
        QObject::connect(pushButtonCreateCyl, SIGNAL(clicked()), MainWindow, SLOT(createCylinderFromSelection()));
        QObject::connect(pushButtonDeleteCyl, SIGNAL(clicked()), MainWindow, SLOT(deleteCurrentCylinder()));
        QObject::connect(checkAutoCorrect, SIGNAL(toggled(bool)), MainWindow, SLOT(setAutoCorrect(bool)));
        QObject::connect(buttonChooseCylinderFile, SIGNAL(clicked()), MainWindow, SLOT(setCylinderFilePath()));
        QObject::connect(spinBoxCylinderNumber, SIGNAL(valueChanged(int)), MainWindow, SLOT(setCurrentCylinder(int)));
        QObject::connect(doubleSpinBoxCylRadius, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylLength, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylAxis_x, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylAxis_y, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylAxis_z, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylSP_x, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylSP_y, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylSP_z, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylEP_x, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylEP_y, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(doubleSpinBoxCylEP_z, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderParas()));
        QObject::connect(pushButtonSaveCyl, SIGNAL(clicked()), MainWindow, SLOT(saveCylinderToFile()));
        QObject::connect(pushButtonLoadCyl, SIGNAL(clicked()), MainWindow, SLOT(loadCylinderFromFile()));
        QObject::connect(pushButtonClearCyl, SIGNAL(clicked()), MainWindow, SLOT(clearCylinder()));
        QObject::connect(doubleSpinBoxCylGrowingDis, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderFittingParas()));
        QObject::connect(doubleSpinBoxCylGrowingRThres, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderFittingParas()));
        QObject::connect(doubleSpinBoxCylLSCRes, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderFittingParas()));
        QObject::connect(doubleSpinBoxCylLSCMaxAngle, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderFittingParas()));
        QObject::connect(doubleSpinBoxCylLSFGRes, SIGNAL(valueChanged(double)), MainWindow, SLOT(changeCylinderFittingParas()));
        QObject::connect(checkBoxRandom, SIGNAL(toggled(bool)), MainWindow, SLOT(changeCylinderFittingParas()));
        QObject::connect(spinBoxCylNAxis, SIGNAL(valueChanged(int)), MainWindow, SLOT(changeCylinderFittingParas()));

        dockCylinderPara->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "QtShow \342\200\224 3DTK", nullptr));
        actionQuit->setText(QCoreApplication::translate("MainWindow", "Quit", nullptr));
#if QT_CONFIG(shortcut)
        actionQuit->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        actionOpen->setText(QCoreApplication::translate("MainWindow", "Open Scan Directory...", nullptr));
#if QT_CONFIG(shortcut)
        actionOpen->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+O", nullptr));
#endif // QT_CONFIG(shortcut)
        actionAbout3DTK->setText(QCoreApplication::translate("MainWindow", "About 3DTK", nullptr));
        actionOpenPathFile->setText(QCoreApplication::translate("MainWindow", "Open Path File...", nullptr));
        actionClearRecent->setText(QCoreApplication::translate("MainWindow", "Clear List", nullptr));
        actionSettings->setText(QCoreApplication::translate("MainWindow", "Settings...", nullptr));
        actionShowShortcuts->setText(QCoreApplication::translate("MainWindow", "Show Shortcuts", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
        menuOpenRecent->setTitle(QCoreApplication::translate("MainWindow", "Open Recent", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindow", "Help", nullptr));
        menuTools->setTitle(QCoreApplication::translate("MainWindow", "Tools", nullptr));
        dockObjects->setWindowTitle(QCoreApplication::translate("MainWindow", "Objects", nullptr));
        checkDrawPoints->setText(QCoreApplication::translate("MainWindow", "Draw Points", nullptr));
        checkDrawCameras->setText(QCoreApplication::translate("MainWindow", "Draw Cameras", nullptr));
        checkDrawPath->setText(QCoreApplication::translate("MainWindow", "Draw Path", nullptr));
        checkDrawPoses->setText(QCoreApplication::translate("MainWindow", "Draw Poses", nullptr));
        checkDrawAllPoints->setText(QCoreApplication::translate("MainWindow", "Draw All Points", nullptr));
        labelPointSize->setText(QCoreApplication::translate("MainWindow", "Point Size:", nullptr));
        spinBoxPointSize->setSuffix(QCoreApplication::translate("MainWindow", " px", nullptr));
        dockFog->setWindowTitle(QCoreApplication::translate("MainWindow", "Fog", nullptr));
        labelFogType->setText(QCoreApplication::translate("MainWindow", "Fog Type:", nullptr));
        comboBoxFogType->setItemText(0, QCoreApplication::translate("MainWindow", "No Fog", nullptr));
        comboBoxFogType->setItemText(1, QCoreApplication::translate("MainWindow", "exp Fog", nullptr));
        comboBoxFogType->setItemText(2, QCoreApplication::translate("MainWindow", "exp\302\262 Fog", nullptr));
        comboBoxFogType->setItemText(3, QCoreApplication::translate("MainWindow", "linear Fog", nullptr));

        checkBoxInvertFog->setText(QCoreApplication::translate("MainWindow", "Inverted", nullptr));
        labelFogDensity->setText(QCoreApplication::translate("MainWindow", "Fog Density:", nullptr));
        dockColor->setWindowTitle(QCoreApplication::translate("MainWindow", "Color", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("MainWindow", "Color from Property", nullptr));
        labelColorProperty->setText(QCoreApplication::translate("MainWindow", "Property:", nullptr));
        comboBoxColorProperty->setItemText(0, QCoreApplication::translate("MainWindow", "Height", nullptr));
        comboBoxColorProperty->setItemText(1, QCoreApplication::translate("MainWindow", "Reflectance", nullptr));
        comboBoxColorProperty->setItemText(2, QCoreApplication::translate("MainWindow", "Temperature", nullptr));
        comboBoxColorProperty->setItemText(3, QCoreApplication::translate("MainWindow", "Altitude", nullptr));
        comboBoxColorProperty->setItemText(4, QCoreApplication::translate("MainWindow", "Deviation", nullptr));
        comboBoxColorProperty->setItemText(5, QCoreApplication::translate("MainWindow", "Type", nullptr));

        labelMinColorValue->setText(QCoreApplication::translate("MainWindow", "Minimum Value:", nullptr));
        labelMaxColorValue->setText(QCoreApplication::translate("MainWindow", "Maximum Value:", nullptr));
        checkBoxAutoRecalcMinMax->setText(QCoreApplication::translate("MainWindow", "Auto:", nullptr));
        pushButtonRecalcMinMax->setText(QCoreApplication::translate("MainWindow", "Recalculate", nullptr));
        labelColorType->setText(QCoreApplication::translate("MainWindow", "Color Type:", nullptr));
        comboBoxColorType->setItemText(0, QCoreApplication::translate("MainWindow", "None", nullptr));
        comboBoxColorType->setItemText(1, QCoreApplication::translate("MainWindow", "By Scan ID", nullptr));
        comboBoxColorType->setItemText(2, QCoreApplication::translate("MainWindow", "Color by Points", nullptr));

        labelColorMap->setText(QCoreApplication::translate("MainWindow", "Colormap:", nullptr));
        comboBoxColorMap->setItemText(0, QCoreApplication::translate("MainWindow", "Solid", nullptr));
        comboBoxColorMap->setItemText(1, QCoreApplication::translate("MainWindow", "Grey", nullptr));
        comboBoxColorMap->setItemText(2, QCoreApplication::translate("MainWindow", "HSV", nullptr));
        comboBoxColorMap->setItemText(3, QCoreApplication::translate("MainWindow", "Jet", nullptr));
        comboBoxColorMap->setItemText(4, QCoreApplication::translate("MainWindow", "Hot", nullptr));
        comboBoxColorMap->setItemText(5, QCoreApplication::translate("MainWindow", "Rand", nullptr));
        comboBoxColorMap->setItemText(6, QCoreApplication::translate("MainWindow", "SHSV", nullptr));
        comboBoxColorMap->setItemText(7, QCoreApplication::translate("MainWindow", "TEMP", nullptr));

        checkBoxInvertColors->setText(QCoreApplication::translate("MainWindow", "Inverted", nullptr));
        dockAnimation->setWindowTitle(QCoreApplication::translate("MainWindow", "Animation", nullptr));
        buttonAnimate->setText(QCoreApplication::translate("MainWindow", "Animate", nullptr));
        labelAnimationSpeed->setText(QCoreApplication::translate("MainWindow", "Animation Speed:", nullptr));
        checkBoxAnimateMatching->setText(QCoreApplication::translate("MainWindow", "Animate Matching", nullptr));
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "Animate Path", nullptr));
        buttonSavePath->setText(QCoreApplication::translate("MainWindow", "Save Path", nullptr));
        buttonLoadPath->setText(QCoreApplication::translate("MainWindow", "Load Path", nullptr));
        buttonDrawRobotPath->setText(QCoreApplication::translate("MainWindow", "Draw Robot Path", nullptr));
        labelInterpolationFactor->setText(QCoreApplication::translate("MainWindow", "Interpolation factor:", nullptr));
        checkBoxInterpolateByDistance->setText(QCoreApplication::translate("MainWindow", "Interpolate by distance", nullptr));
        buttonSaveAnimation->setText(QCoreApplication::translate("MainWindow", "Save Animation", nullptr));
        dockCamera->setWindowTitle(QCoreApplication::translate("MainWindow", "Camera", nullptr));
        buttonAddCamera->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        buttonDeleteCamera->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        dockState->setWindowTitle(QCoreApplication::translate("MainWindow", "State", nullptr));
        labelStateFile->setText(QCoreApplication::translate("MainWindow", "State File:", nullptr));
        buttonChooseStateFile->setText(QCoreApplication::translate("MainWindow", "Load Path", nullptr));
        buttonSaveState->setText(QCoreApplication::translate("MainWindow", "Save State", nullptr));
        buttonLoadState->setText(QCoreApplication::translate("MainWindow", "Load State", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Camera:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Position:", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Quaternion:", nullptr));
        labelCameraPosition->setText(QCoreApplication::translate("MainWindow", "0,0,0", nullptr));
        labelCameraQuaternion->setText(QCoreApplication::translate("MainWindow", "0,0,0,1", nullptr));
        dockSnapshot->setWindowTitle(QCoreApplication::translate("MainWindow", "Snapshot", nullptr));
        labelSnapshotScale->setText(QCoreApplication::translate("MainWindow", "Scale:", nullptr));
        buttonSaveImage->setText(QCoreApplication::translate("MainWindow", "Save Image", nullptr));
        dockMode->setWindowTitle(QCoreApplication::translate("MainWindow", "Mode", nullptr));
        radioButtonDefaultView->setText(QCoreApplication::translate("MainWindow", "Default", nullptr));
        radioButtonTopView->setText(QCoreApplication::translate("MainWindow", "Top", nullptr));
        radioButtonRotateView->setText(QCoreApplication::translate("MainWindow", "Rotate", nullptr));
        labelZoom->setText(QCoreApplication::translate("MainWindow", "Zoom:", nullptr));
        buttonResetPosition->setText(QCoreApplication::translate("MainWindow", "Reset position", nullptr));
        label_3DMouse->setText(QCoreApplication::translate("MainWindow", "3D Mouse", nullptr));
        dockNavigation->setWindowTitle(QCoreApplication::translate("MainWindow", "Navigation", nullptr));
        moveXPushButton->setText(QString());
        moveYPushButton->setText(QString());
        moveZPushButton->setText(QString());
        label_6->setText(QCoreApplication::translate("MainWindow", "Move Z", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Move Y", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Move X", nullptr));
        dockSelection->setWindowTitle(QCoreApplication::translate("MainWindow", "Selection", nullptr));
        labelSelectionFile->setText(QCoreApplication::translate("MainWindow", "Selection File:", nullptr));
        buttonChooseSelectionFile->setText(QCoreApplication::translate("MainWindow", "Load Path", nullptr));
        buttonSaveSelection->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        buttonLoadSelection->setText(QCoreApplication::translate("MainWindow", "Load", nullptr));
        buttonClearSelection->setText(QCoreApplication::translate("MainWindow", "Clear", nullptr));
        labelSelectionDepth->setText(QCoreApplication::translate("MainWindow", "Depth:", nullptr));
        labelSelectionBrushsize->setText(QCoreApplication::translate("MainWindow", "Brushsize:", nullptr));
        checkBoxSelectVoxels->setText(QCoreApplication::translate("MainWindow", "Select Voxels", nullptr));
        dockAdvanced->setWindowTitle(QCoreApplication::translate("MainWindow", "Advanced", nullptr));
        labelNearPlane->setText(QCoreApplication::translate("MainWindow", "nearplane:", nullptr));
        labelFarPlane->setText(QCoreApplication::translate("MainWindow", "farplane:", nullptr));
        labelFPS->setText(QCoreApplication::translate("MainWindow", "FPS:", nullptr));
        labelScanRangeSelection->setText(QCoreApplication::translate("MainWindow", "Scan range selection:", nullptr));
        labelEndIndex->setText(QCoreApplication::translate("MainWindow", "End Index:", nullptr));
        labelStartIndex->setText(QCoreApplication::translate("MainWindow", "Start Index:", nullptr));
        label3dShift->setText(QCoreApplication::translate("MainWindow", "3D Shift:", nullptr));
        buttonCycleLOD->setText(QCoreApplication::translate("MainWindow", "Cycle LOD", nullptr));
        checkShiftPathFor3d->setText(QCoreApplication::translate("MainWindow", "Shift Path for 3D", nullptr));
        buttonStepDown->setText(QCoreApplication::translate("MainWindow", "Step down", nullptr));
        labelLodSpeed->setText(QCoreApplication::translate("MainWindow", "lod speed:", nullptr));
        labelFrame->setText(QCoreApplication::translate("MainWindow", "Frame #:", nullptr));
        buttonReloadFrames->setText(QCoreApplication::translate("MainWindow", "Reload frames", nullptr));
        buttonStepUp->setText(QCoreApplication::translate("MainWindow", "Step up", nullptr));
        dockCylinderPara->setWindowTitle(QCoreApplication::translate("MainWindow", "Cylinder Paras:", nullptr));
        labelCylRadius->setText(QCoreApplication::translate("MainWindow", "Radius:", nullptr));
        labelCreateCylSelc->setText(QCoreApplication::translate("MainWindow", "Create Cyl From Selection:", nullptr));
        pushButtonCreateCyl->setText(QCoreApplication::translate("MainWindow", "Create ", nullptr));
        labelCylParas->setText(QCoreApplication::translate("MainWindow", "Cyl Paras:", nullptr));
        labelCylLength->setText(QCoreApplication::translate("MainWindow", "Length:", nullptr));
        labelCylStartP->setText(QCoreApplication::translate("MainWindow", "Start Point:", nullptr));
        checkAutoCorrect->setText(QCoreApplication::translate("MainWindow", "Auto Correct", nullptr));
        pushButtonDeleteCyl->setText(QCoreApplication::translate("MainWindow", "Delete ", nullptr));
        labelCylAxis->setText(QCoreApplication::translate("MainWindow", "Axis:", nullptr));
        labelCylEndP->setText(QCoreApplication::translate("MainWindow", "End Point:", nullptr));
        labelCylinderFile->setText(QCoreApplication::translate("MainWindow", "Load/Save Cyl From File:", nullptr));
        labelCylinder->setText(QCoreApplication::translate("MainWindow", "#Cylinder:", nullptr));
        buttonChooseCylinderFile->setText(QCoreApplication::translate("MainWindow", "Load Path", nullptr));
        pushButtonClearCyl->setText(QCoreApplication::translate("MainWindow", "Clear ", nullptr));
        pushButtonSaveCyl->setText(QCoreApplication::translate("MainWindow", "Save ", nullptr));
        pushButtonLoadCyl->setText(QCoreApplication::translate("MainWindow", "Load ", nullptr));
        dockCylinderPara->setTabText(dockCylinderPara->indexOf(dockWidgetContents_12), QCoreApplication::translate("MainWindow", "Cylinder Var.", nullptr));
        labelCylNAxis->setText(QCoreApplication::translate("MainWindow", "#Axis [rand]:", nullptr));
        labelCylGrowingDis->setText(QCoreApplication::translate("MainWindow", "Growing Distance:", nullptr));
        labelCylinderGrowing->setText(QCoreApplication::translate("MainWindow", "Growing paras(auto):", nullptr));
        labelCylLSConeMaxAngle->setText(QCoreApplication::translate("MainWindow", "Max. cone angle[\302\260]:", nullptr));
        labelCylRadiusThres->setText(QCoreApplication::translate("MainWindow", "Radius Threshold:", nullptr));
        labelCylLSFirstGuessRes->setText(QCoreApplication::translate("MainWindow", "Res. phi/theta[\302\260]:", nullptr));
        labelCylLeastSquare->setText(QCoreApplication::translate("MainWindow", "Least-Square:", nullptr));
        labelCylLSConeRes->setText(QCoreApplication::translate("MainWindow", "Res. phi/theta[\302\260]:", nullptr));
        labelCylLSFirstGuess->setText(QCoreApplication::translate("MainWindow", "1. LS (half sphere):", nullptr));
        labelCylLSCone->setText(QCoreApplication::translate("MainWindow", ">1. LS (cone around axis) :", nullptr));
        checkBoxRandom->setText(QCoreApplication::translate("MainWindow", "Randomized LS", nullptr));
        dockCylinderPara->setTabText(dockCylinderPara->indexOf(dockWidgetContents_13), QCoreApplication::translate("MainWindow", "Fitting Var.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
