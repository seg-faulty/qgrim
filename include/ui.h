/********************************************************************************
** Form generated from reading UI file 'designerkdTbci.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_H
#define UI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Form
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QHBoxLayout *horizontalLayout_3;
    QLabel *outputLabel;
    QSpacerItem *outputSpacer;
    QComboBox *outputSelector;
    QHBoxLayout *horizontalLayout_4;
    QCheckBox *checkBox;
    QSpacerItem *verticalSpacer;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *buttonsSpacer;
    QPushButton *cancelBtn;
    QPushButton *takeBtn;

    void setupUi(QWidget *Form)
    {
        if (Form->objectName().isEmpty())
            Form->setObjectName("Form");
        Form->resize(463, 264);
        gridLayout = new QGridLayout(Form);
        gridLayout->setObjectName("gridLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(Form);
        label->setObjectName("label");
        label->setTextFormat(Qt::TextFormat::MarkdownText);

        verticalLayout->addWidget(label);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        outputLabel = new QLabel(Form);
        outputLabel->setObjectName("outputLabel");

        horizontalLayout_3->addWidget(outputLabel);

        outputSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(outputSpacer);

        outputSelector = new QComboBox(Form);
        outputSelector->setObjectName("outputSelector");
        QSizePolicy sizePolicy(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(outputSelector->sizePolicy().hasHeightForWidth());
        outputSelector->setSizePolicy(sizePolicy);

        horizontalLayout_3->addWidget(outputSelector);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        checkBox = new QCheckBox(Form);
        checkBox->setObjectName("checkBox");

        horizontalLayout_4->addWidget(checkBox);


        verticalLayout->addLayout(horizontalLayout_4);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        buttonsSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(buttonsSpacer);

        cancelBtn = new QPushButton(Form);
        cancelBtn->setObjectName("cancelBtn");

        horizontalLayout_2->addWidget(cancelBtn);

        takeBtn = new QPushButton(Form);
        takeBtn->setObjectName("takeBtn");

        horizontalLayout_2->addWidget(takeBtn);


        verticalLayout->addLayout(horizontalLayout_2);


        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);


        retranslateUi(Form);

        QMetaObject::connectSlotsByName(Form);
    } // setupUi

    void retranslateUi(QWidget *Form)
    {
        Form->setWindowTitle(QCoreApplication::translate("Form", "QGrim", nullptr));
        label->setText(QCoreApplication::translate("Form", "# Take a screenshot", nullptr));
        outputLabel->setText(QCoreApplication::translate("Form", "Output", nullptr));
        checkBox->setText(QCoreApplication::translate("Form", "Select Region", nullptr));
        cancelBtn->setText(QCoreApplication::translate("Form", "Cancel", nullptr));
        takeBtn->setText(QCoreApplication::translate("Form", "Take Screenshot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Form: public Ui_Form {};
} // namespace Ui

QT_END_NAMESPACE

#endif // DESIGNERKDTBCI_H
