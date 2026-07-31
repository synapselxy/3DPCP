/********************************************************************************
** Form generated from reading UI file 'SettingsDialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTINGSDIALOG_H
#define UI_SETTINGSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_SettingsDialog
{
public:
    QVBoxLayout *verticalLayout;
    QCheckBox *cbCaptureCursor;
    QHBoxLayout *horizontalLayout;
    QCheckBox *cbInvertMouseX;
    QCheckBox *cbInvertMouseY;
    QCheckBox *cbHideWidgetsInFullscreen;
    QCheckBox *cbEnableAdvancedMode;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *SettingsDialog)
    {
        if (SettingsDialog->objectName().isEmpty())
            SettingsDialog->setObjectName(QString::fromUtf8("SettingsDialog"));
        SettingsDialog->resize(491, 132);
        verticalLayout = new QVBoxLayout(SettingsDialog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        cbCaptureCursor = new QCheckBox(SettingsDialog);
        cbCaptureCursor->setObjectName(QString::fromUtf8("cbCaptureCursor"));

        verticalLayout->addWidget(cbCaptureCursor);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        cbInvertMouseX = new QCheckBox(SettingsDialog);
        cbInvertMouseX->setObjectName(QString::fromUtf8("cbInvertMouseX"));

        horizontalLayout->addWidget(cbInvertMouseX);

        cbInvertMouseY = new QCheckBox(SettingsDialog);
        cbInvertMouseY->setObjectName(QString::fromUtf8("cbInvertMouseY"));

        horizontalLayout->addWidget(cbInvertMouseY);


        verticalLayout->addLayout(horizontalLayout);

        cbHideWidgetsInFullscreen = new QCheckBox(SettingsDialog);
        cbHideWidgetsInFullscreen->setObjectName(QString::fromUtf8("cbHideWidgetsInFullscreen"));
        cbHideWidgetsInFullscreen->setChecked(true);

        verticalLayout->addWidget(cbHideWidgetsInFullscreen);

        cbEnableAdvancedMode = new QCheckBox(SettingsDialog);
        cbEnableAdvancedMode->setObjectName(QString::fromUtf8("cbEnableAdvancedMode"));

        verticalLayout->addWidget(cbEnableAdvancedMode);

        buttonBox = new QDialogButtonBox(SettingsDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setOrientation(Qt::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::Cancel|QDialogButtonBox::Ok);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(SettingsDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), SettingsDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), SettingsDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(SettingsDialog);
    } // setupUi

    void retranslateUi(QDialog *SettingsDialog)
    {
        SettingsDialog->setWindowTitle(QCoreApplication::translate("SettingsDialog", "QtShow Settings", nullptr));
        cbCaptureCursor->setText(QCoreApplication::translate("SettingsDialog", "Capture mouse cursor (conflicts with software that sets the cursor position)", nullptr));
        cbInvertMouseX->setText(QCoreApplication::translate("SettingsDialog", "Invert mouse x", nullptr));
        cbInvertMouseY->setText(QCoreApplication::translate("SettingsDialog", "Invert mouse y", nullptr));
        cbHideWidgetsInFullscreen->setText(QCoreApplication::translate("SettingsDialog", "Hide all other widgets in fullscreen", nullptr));
        cbEnableAdvancedMode->setText(QCoreApplication::translate("SettingsDialog", "Enable advanced mode", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SettingsDialog: public Ui_SettingsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTINGSDIALOG_H
