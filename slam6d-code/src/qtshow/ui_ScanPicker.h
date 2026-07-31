/********************************************************************************
** Form generated from reading UI file 'ScanPicker.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCANPICKER_H
#define UI_SCANPICKER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QDoubleSpinBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_ScanPicker
{
public:
    QDialogButtonBox *buttonBox;
    QLineEdit *lineEditDirectory;
    QPushButton *buttonChooseDirectory;
    QLabel *label;
    QLabel *label_2;
    QComboBox *comboBoxFormat;
    QLabel *label_3;
    QLabel *label_4;
    QSpinBox *spinBoxStart;
    QSpinBox *spinBoxEnd;
    QLabel *label_5;
    QDoubleSpinBox *spinBoxScale;

    void setupUi(QDialog *ScanPicker)
    {
        if (ScanPicker->objectName().isEmpty())
            ScanPicker->setObjectName(QString::fromUtf8("ScanPicker"));
        ScanPicker->resize(287, 272);
        buttonBox = new QDialogButtonBox(ScanPicker);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setGeometry(QRect(10, 230, 271, 32));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);
        lineEditDirectory = new QLineEdit(ScanPicker);
        lineEditDirectory->setObjectName(QString::fromUtf8("lineEditDirectory"));
        lineEditDirectory->setGeometry(QRect(10, 30, 171, 32));
        buttonChooseDirectory = new QPushButton(ScanPicker);
        buttonChooseDirectory->setObjectName(QString::fromUtf8("buttonChooseDirectory"));
        buttonChooseDirectory->setGeometry(QRect(190, 30, 91, 31));
        label = new QLabel(ScanPicker);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(10, 10, 101, 18));
        label_2 = new QLabel(ScanPicker);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(10, 70, 59, 31));
        comboBoxFormat = new QComboBox(ScanPicker);
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->addItem(QString());
        comboBoxFormat->setObjectName(QString::fromUtf8("comboBoxFormat"));
        comboBoxFormat->setGeometry(QRect(180, 70, 101, 32));
        comboBoxFormat->setEditable(true);
        label_3 = new QLabel(ScanPicker);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(10, 110, 161, 31));
        label_4 = new QLabel(ScanPicker);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(10, 150, 141, 31));
        spinBoxStart = new QSpinBox(ScanPicker);
        spinBoxStart->setObjectName(QString::fromUtf8("spinBoxStart"));
        spinBoxStart->setGeometry(QRect(230, 110, 52, 32));
        spinBoxStart->setMaximum(999);
        spinBoxEnd = new QSpinBox(ScanPicker);
        spinBoxEnd->setObjectName(QString::fromUtf8("spinBoxEnd"));
        spinBoxEnd->setGeometry(QRect(230, 150, 52, 32));
        spinBoxEnd->setMinimum(-1);
        spinBoxEnd->setMaximum(999);
        spinBoxEnd->setValue(-1);
        label_5 = new QLabel(ScanPicker);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(10, 190, 59, 31));
        spinBoxScale = new QDoubleSpinBox(ScanPicker);
        spinBoxScale->setObjectName(QString::fromUtf8("spinBoxScale"));
        spinBoxScale->setGeometry(QRect(200, 190, 81, 32));
        spinBoxScale->setDecimals(3);
        spinBoxScale->setMinimum(0.001000000000000);
        spinBoxScale->setMaximum(1.000000000000000);
        spinBoxScale->setSingleStep(0.001000000000000);
        spinBoxScale->setValue(0.010000000000000);
#if QT_CONFIG(shortcut)
        label->setBuddy(lineEditDirectory);
        label_2->setBuddy(comboBoxFormat);
        label_3->setBuddy(spinBoxStart);
        label_4->setBuddy(spinBoxEnd);
#endif // QT_CONFIG(shortcut)
        QWidget::setTabOrder(lineEditDirectory, buttonChooseDirectory);
        QWidget::setTabOrder(buttonChooseDirectory, comboBoxFormat);
        QWidget::setTabOrder(comboBoxFormat, spinBoxStart);
        QWidget::setTabOrder(spinBoxStart, spinBoxEnd);

        retranslateUi(ScanPicker);
        QObject::connect(buttonBox, SIGNAL(accepted()), ScanPicker, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), ScanPicker, SLOT(reject()));
        QObject::connect(buttonChooseDirectory, SIGNAL(clicked()), ScanPicker, SLOT(chooseScanDirectory()));

        QMetaObject::connectSlotsByName(ScanPicker);
    } // setupUi

    void retranslateUi(QDialog *ScanPicker)
    {
        ScanPicker->setWindowTitle(QCoreApplication::translate("ScanPicker", "Open Scan Diretory\342\200\246", nullptr));
        buttonChooseDirectory->setText(QCoreApplication::translate("ScanPicker", "Choose\342\200\246", nullptr));
        label->setText(QCoreApplication::translate("ScanPicker", "Scan Direc&tory:", nullptr));
        label_2->setText(QCoreApplication::translate("ScanPicker", "F&ormat:", nullptr));
        comboBoxFormat->setItemText(0, QCoreApplication::translate("ScanPicker", "ais", nullptr));
        comboBoxFormat->setItemText(1, QCoreApplication::translate("ScanPicker", "asc", nullptr));
        comboBoxFormat->setItemText(2, QCoreApplication::translate("ScanPicker", "b3d", nullptr));
        comboBoxFormat->setItemText(3, QCoreApplication::translate("ScanPicker", "cad", nullptr));
        comboBoxFormat->setItemText(4, QCoreApplication::translate("ScanPicker", "faro_xyz_rgbr", nullptr));
        comboBoxFormat->setItemText(5, QCoreApplication::translate("ScanPicker", "front", nullptr));
        comboBoxFormat->setItemText(6, QCoreApplication::translate("ScanPicker", "iais", nullptr));
        comboBoxFormat->setItemText(7, QCoreApplication::translate("ScanPicker", "ifp", nullptr));
        comboBoxFormat->setItemText(8, QCoreApplication::translate("ScanPicker", "ks", nullptr));
        comboBoxFormat->setItemText(9, QCoreApplication::translate("ScanPicker", "ks_rgb", nullptr));
        comboBoxFormat->setItemText(10, QCoreApplication::translate("ScanPicker", "las", nullptr));
        comboBoxFormat->setItemText(11, QCoreApplication::translate("ScanPicker", "laz", nullptr));
        comboBoxFormat->setItemText(12, QCoreApplication::translate("ScanPicker", "leica", nullptr));
        comboBoxFormat->setItemText(13, QCoreApplication::translate("ScanPicker", "leica_xyzr", nullptr));
        comboBoxFormat->setItemText(14, QCoreApplication::translate("ScanPicker", "oct", nullptr));
        comboBoxFormat->setItemText(15, QCoreApplication::translate("ScanPicker", "old", nullptr));
        comboBoxFormat->setItemText(16, QCoreApplication::translate("ScanPicker", "pci", nullptr));
        comboBoxFormat->setItemText(17, QCoreApplication::translate("ScanPicker", "pcl", nullptr));
        comboBoxFormat->setItemText(18, QCoreApplication::translate("ScanPicker", "ply", nullptr));
        comboBoxFormat->setItemText(19, QCoreApplication::translate("ScanPicker", "pts", nullptr));
        comboBoxFormat->setItemText(20, QCoreApplication::translate("ScanPicker", "ptsr", nullptr));
        comboBoxFormat->setItemText(21, QCoreApplication::translate("ScanPicker", "pts_rgb", nullptr));
        comboBoxFormat->setItemText(22, QCoreApplication::translate("ScanPicker", "pts_rgbr", nullptr));
        comboBoxFormat->setItemText(23, QCoreApplication::translate("ScanPicker", "pts_rrgb", nullptr));
        comboBoxFormat->setItemText(24, QCoreApplication::translate("ScanPicker", "riegl_bin", nullptr));
        comboBoxFormat->setItemText(25, QCoreApplication::translate("ScanPicker", "riegl_txt", nullptr));
        comboBoxFormat->setItemText(26, QCoreApplication::translate("ScanPicker", "rts", nullptr));
        comboBoxFormat->setItemText(27, QCoreApplication::translate("ScanPicker", "rts_map", nullptr));
        comboBoxFormat->setItemText(28, QCoreApplication::translate("ScanPicker", "rxp", nullptr));
        comboBoxFormat->setItemText(29, QCoreApplication::translate("ScanPicker", "stl", nullptr));
        comboBoxFormat->setItemText(30, QCoreApplication::translate("ScanPicker", "txyzr", nullptr));
        comboBoxFormat->setItemText(31, QCoreApplication::translate("ScanPicker", "uos", nullptr));
        comboBoxFormat->setItemText(32, QCoreApplication::translate("ScanPicker", "uosr", nullptr));
        comboBoxFormat->setItemText(33, QCoreApplication::translate("ScanPicker", "uos_frames", nullptr));
        comboBoxFormat->setItemText(34, QCoreApplication::translate("ScanPicker", "uos_map", nullptr));
        comboBoxFormat->setItemText(35, QCoreApplication::translate("ScanPicker", "uos_map_frames", nullptr));
        comboBoxFormat->setItemText(36, QCoreApplication::translate("ScanPicker", "uos_rgb", nullptr));
        comboBoxFormat->setItemText(37, QCoreApplication::translate("ScanPicker", "uos_rgbr", nullptr));
        comboBoxFormat->setItemText(38, QCoreApplication::translate("ScanPicker", "uos_rrgb", nullptr));
        comboBoxFormat->setItemText(39, QCoreApplication::translate("ScanPicker", "uos_rrgbt", nullptr));
        comboBoxFormat->setItemText(40, QCoreApplication::translate("ScanPicker", "velodyne", nullptr));
        comboBoxFormat->setItemText(41, QCoreApplication::translate("ScanPicker", "velodyne_frames", nullptr));
        comboBoxFormat->setItemText(42, QCoreApplication::translate("ScanPicker", "wrl", nullptr));
        comboBoxFormat->setItemText(43, QCoreApplication::translate("ScanPicker", "x3d", nullptr));
        comboBoxFormat->setItemText(44, QCoreApplication::translate("ScanPicker", "xyz", nullptr));
        comboBoxFormat->setItemText(45, QCoreApplication::translate("ScanPicker", "xyzr", nullptr));
        comboBoxFormat->setItemText(46, QCoreApplication::translate("ScanPicker", "xyz_rgb", nullptr));
        comboBoxFormat->setItemText(47, QCoreApplication::translate("ScanPicker", "xyz_rgbr", nullptr));
        comboBoxFormat->setItemText(48, QCoreApplication::translate("ScanPicker", "xyz_rrgb", nullptr));
        comboBoxFormat->setItemText(49, QCoreApplication::translate("ScanPicker", "zahn", nullptr));
        comboBoxFormat->setItemText(50, QCoreApplication::translate("ScanPicker", "zuf", nullptr));

        comboBoxFormat->setCurrentText(QCoreApplication::translate("ScanPicker", "uos", nullptr));
        label_3->setText(QCoreApplication::translate("ScanPicker", "Start with Scan:", nullptr));
        label_4->setText(QCoreApplication::translate("ScanPicker", "End at S&can:", nullptr));
        spinBoxEnd->setSpecialValueText(QCoreApplication::translate("ScanPicker", "last", nullptr));
        label_5->setText(QCoreApplication::translate("ScanPicker", "Scale:", nullptr));
        spinBoxScale->setSuffix(QCoreApplication::translate("ScanPicker", " m", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ScanPicker: public Ui_ScanPicker {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCANPICKER_H
