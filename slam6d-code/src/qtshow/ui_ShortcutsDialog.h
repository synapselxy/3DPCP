/********************************************************************************
** Form generated from reading UI file 'ShortcutsDialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SHORTCUTSDIALOG_H
#define UI_SHORTCUTSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_ShortcutsDialog
{
public:
    QFormLayout *formLayout;
    QLabel *labelRotate;
    QLabel *labelAsgmtRotate;
    QLabel *labelTranslateX;
    QLabel *labelAsgmtTranslateX;
    QLabel *labelTranslateY;
    QLabel *labelAsgmntTranslateY;
    QLabel *labelTranslateZ;
    QLabel *labelAsgmntTranslateZ;
    QLabel *labelTranslateXY;
    QLabel *labelAsgmntTranslateXY;
    QLabel *labelTranslateStep;
    QLabel *labelAsgmntTranslateStep1;
    QLabel *labelAsgmntTranslateStep2;
    QLabel *labelAsgmntTranslateStep3;
    QLabel *labelAsgmntTranslateStep4;
    QLabel *labelSelectPoints;
    QLabel *labelAsgmntSelectPoints;
    QLabel *labelUnselectPoints;
    QLabel *labelAsgmntUnselectPoints;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *ShortcutsDialog)
    {
        if (ShortcutsDialog->objectName().isEmpty())
            ShortcutsDialog->setObjectName(QString::fromUtf8("ShortcutsDialog"));
        ShortcutsDialog->resize(350, 300);
        formLayout = new QFormLayout(ShortcutsDialog);
        formLayout->setObjectName(QString::fromUtf8("formLayout"));
        labelRotate = new QLabel(ShortcutsDialog);
        labelRotate->setObjectName(QString::fromUtf8("labelRotate"));

        formLayout->setWidget(0, QFormLayout::LabelRole, labelRotate);

        labelAsgmtRotate = new QLabel(ShortcutsDialog);
        labelAsgmtRotate->setObjectName(QString::fromUtf8("labelAsgmtRotate"));

        formLayout->setWidget(0, QFormLayout::FieldRole, labelAsgmtRotate);

        labelTranslateX = new QLabel(ShortcutsDialog);
        labelTranslateX->setObjectName(QString::fromUtf8("labelTranslateX"));

        formLayout->setWidget(1, QFormLayout::LabelRole, labelTranslateX);

        labelAsgmtTranslateX = new QLabel(ShortcutsDialog);
        labelAsgmtTranslateX->setObjectName(QString::fromUtf8("labelAsgmtTranslateX"));

        formLayout->setWidget(1, QFormLayout::FieldRole, labelAsgmtTranslateX);

        labelTranslateY = new QLabel(ShortcutsDialog);
        labelTranslateY->setObjectName(QString::fromUtf8("labelTranslateY"));

        formLayout->setWidget(2, QFormLayout::LabelRole, labelTranslateY);

        labelAsgmntTranslateY = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateY->setObjectName(QString::fromUtf8("labelAsgmntTranslateY"));

        formLayout->setWidget(2, QFormLayout::FieldRole, labelAsgmntTranslateY);

        labelTranslateZ = new QLabel(ShortcutsDialog);
        labelTranslateZ->setObjectName(QString::fromUtf8("labelTranslateZ"));

        formLayout->setWidget(3, QFormLayout::LabelRole, labelTranslateZ);

        labelAsgmntTranslateZ = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateZ->setObjectName(QString::fromUtf8("labelAsgmntTranslateZ"));

        formLayout->setWidget(3, QFormLayout::FieldRole, labelAsgmntTranslateZ);

        labelTranslateXY = new QLabel(ShortcutsDialog);
        labelTranslateXY->setObjectName(QString::fromUtf8("labelTranslateXY"));

        formLayout->setWidget(4, QFormLayout::LabelRole, labelTranslateXY);

        labelAsgmntTranslateXY = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateXY->setObjectName(QString::fromUtf8("labelAsgmntTranslateXY"));

        formLayout->setWidget(4, QFormLayout::FieldRole, labelAsgmntTranslateXY);

        labelTranslateStep = new QLabel(ShortcutsDialog);
        labelTranslateStep->setObjectName(QString::fromUtf8("labelTranslateStep"));

        formLayout->setWidget(5, QFormLayout::LabelRole, labelTranslateStep);

        labelAsgmntTranslateStep1 = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateStep1->setObjectName(QString::fromUtf8("labelAsgmntTranslateStep1"));

        formLayout->setWidget(5, QFormLayout::FieldRole, labelAsgmntTranslateStep1);

        labelAsgmntTranslateStep2 = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateStep2->setObjectName(QString::fromUtf8("labelAsgmntTranslateStep2"));

        formLayout->setWidget(6, QFormLayout::FieldRole, labelAsgmntTranslateStep2);

        labelAsgmntTranslateStep3 = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateStep3->setObjectName(QString::fromUtf8("labelAsgmntTranslateStep3"));

        formLayout->setWidget(7, QFormLayout::FieldRole, labelAsgmntTranslateStep3);

        labelAsgmntTranslateStep4 = new QLabel(ShortcutsDialog);
        labelAsgmntTranslateStep4->setObjectName(QString::fromUtf8("labelAsgmntTranslateStep4"));

        formLayout->setWidget(8, QFormLayout::FieldRole, labelAsgmntTranslateStep4);

        labelSelectPoints = new QLabel(ShortcutsDialog);
        labelSelectPoints->setObjectName(QString::fromUtf8("labelSelectPoints"));

        formLayout->setWidget(9, QFormLayout::LabelRole, labelSelectPoints);

        labelAsgmntSelectPoints = new QLabel(ShortcutsDialog);
        labelAsgmntSelectPoints->setObjectName(QString::fromUtf8("labelAsgmntSelectPoints"));

        formLayout->setWidget(9, QFormLayout::FieldRole, labelAsgmntSelectPoints);

        labelUnselectPoints = new QLabel(ShortcutsDialog);
        labelUnselectPoints->setObjectName(QString::fromUtf8("labelUnselectPoints"));

        formLayout->setWidget(10, QFormLayout::LabelRole, labelUnselectPoints);

        labelAsgmntUnselectPoints = new QLabel(ShortcutsDialog);
        labelAsgmntUnselectPoints->setObjectName(QString::fromUtf8("labelAsgmntUnselectPoints"));

        formLayout->setWidget(10, QFormLayout::FieldRole, labelAsgmntUnselectPoints);

        buttonBox = new QDialogButtonBox(ShortcutsDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setStandardButtons(QDialogButtonBox::Ok);

        formLayout->setWidget(11, QFormLayout::FieldRole, buttonBox);


        retranslateUi(ShortcutsDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), ShortcutsDialog, SLOT(accept()));

        QMetaObject::connectSlotsByName(ShortcutsDialog);
    } // setupUi

    void retranslateUi(QDialog *ShortcutsDialog)
    {
        ShortcutsDialog->setWindowTitle(QCoreApplication::translate("ShortcutsDialog", "Shortcuts", nullptr));
        labelRotate->setText(QCoreApplication::translate("ShortcutsDialog", "Rotate:", nullptr));
        labelAsgmtRotate->setText(QCoreApplication::translate("ShortcutsDialog", "Left Mouse Drag & Drop", nullptr));
        labelTranslateX->setText(QCoreApplication::translate("ShortcutsDialog", "Translate X:", nullptr));
        labelAsgmtTranslateX->setText(QCoreApplication::translate("ShortcutsDialog", "a, d", nullptr));
        labelTranslateY->setText(QCoreApplication::translate("ShortcutsDialog", "Translate Y:", nullptr));
        labelAsgmntTranslateY->setText(QCoreApplication::translate("ShortcutsDialog", "c, Space", nullptr));
        labelTranslateZ->setText(QCoreApplication::translate("ShortcutsDialog", "Translate Z:", nullptr));
        labelAsgmntTranslateZ->setText(QCoreApplication::translate("ShortcutsDialog", "w, s", nullptr));
        labelTranslateXY->setText(QCoreApplication::translate("ShortcutsDialog", "Translate XY:", nullptr));
        labelAsgmntTranslateXY->setText(QCoreApplication::translate("ShortcutsDialog", "Right Mouse Drag & Drop", nullptr));
        labelTranslateStep->setText(QCoreApplication::translate("ShortcutsDialog", "Translate Step:", nullptr));
        labelAsgmntTranslateStep1->setText(QCoreApplication::translate("ShortcutsDialog", "Ctrl + [a, d, c, Space, w, s]", nullptr));
        labelAsgmntTranslateStep2->setText(QCoreApplication::translate("ShortcutsDialog", "Shift + [a, d, c, Space, w, s]", nullptr));
        labelAsgmntTranslateStep3->setText(QCoreApplication::translate("ShortcutsDialog", "Alt + [a, d, c, Space, w, s]", nullptr));
        labelAsgmntTranslateStep4->setText(QCoreApplication::translate("ShortcutsDialog", "Shift + Alt + [a, d, c, Space, w, s]", nullptr));
        labelSelectPoints->setText(QCoreApplication::translate("ShortcutsDialog", "Select Points:", nullptr));
        labelAsgmntSelectPoints->setText(QCoreApplication::translate("ShortcutsDialog", "Shift + Left Mouse Click", nullptr));
        labelUnselectPoints->setText(QCoreApplication::translate("ShortcutsDialog", "Unselect Points:", nullptr));
        labelAsgmntUnselectPoints->setText(QCoreApplication::translate("ShortcutsDialog", "Shift + Right Mouse Click", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ShortcutsDialog: public Ui_ShortcutsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SHORTCUTSDIALOG_H
