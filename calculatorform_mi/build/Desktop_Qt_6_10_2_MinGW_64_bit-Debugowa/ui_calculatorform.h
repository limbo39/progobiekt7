/********************************************************************************
** Form generated from reading UI file 'calculatorform.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALCULATORFORM_H
#define UI_CALCULATORFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CalculatorForm
{
public:
    QSpinBox *inputSpinBox1;
    QSpinBox *inputSpinBox2;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *outputWidget;
    QLabel *label_2_2_2;
    QLabel *label_3_2;

    void setupUi(QWidget *CalculatorForm)
    {
        if (CalculatorForm->objectName().isEmpty())
            CalculatorForm->setObjectName("CalculatorForm");
        CalculatorForm->resize(601, 370);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(CalculatorForm->sizePolicy().hasHeightForWidth());
        CalculatorForm->setSizePolicy(sizePolicy);
        inputSpinBox1 = new QSpinBox(CalculatorForm);
        inputSpinBox1->setObjectName("inputSpinBox1");
        inputSpinBox1->setGeometry(QRect(30, 170, 81, 25));
        inputSpinBox1->setMouseTracking(true);
        inputSpinBox2 = new QSpinBox(CalculatorForm);
        inputSpinBox2->setObjectName("inputSpinBox2");
        inputSpinBox2->setGeometry(QRect(210, 170, 101, 25));
        inputSpinBox2->setMouseTracking(true);
        label = new QLabel(CalculatorForm);
        label->setObjectName("label");
        label->setGeometry(QRect(50, 120, 37, 47));
        label_2 = new QLabel(CalculatorForm);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(250, 120, 37, 47));
        label_3 = new QLabel(CalculatorForm);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(140, 160, 24, 49));
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        outputWidget = new QLabel(CalculatorForm);
        outputWidget->setObjectName("outputWidget");
        outputWidget->setGeometry(QRect(410, 170, 121, 25));
        outputWidget->setFrameShape(QFrame::Shape::Box);
        outputWidget->setFrameShadow(QFrame::Shadow::Sunken);
        outputWidget->setAlignment(Qt::AlignmentFlag::AlignAbsolute|Qt::AlignmentFlag::AlignBaseline|Qt::AlignmentFlag::AlignBottom|Qt::AlignmentFlag::AlignCenter|Qt::AlignmentFlag::AlignHCenter|Qt::AlignmentFlag::AlignHorizontal_Mask|Qt::AlignmentFlag::AlignJustify|Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTop|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter|Qt::AlignmentFlag::AlignVertical_Mask);
        label_2_2_2 = new QLabel(CalculatorForm);
        label_2_2_2->setObjectName("label_2_2_2");
        label_2_2_2->setGeometry(QRect(450, 120, 38, 47));
        label_3_2 = new QLabel(CalculatorForm);
        label_3_2->setObjectName("label_3_2");
        label_3_2->setGeometry(QRect(340, 150, 36, 49));
        label_3_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        retranslateUi(CalculatorForm);

        QMetaObject::connectSlotsByName(CalculatorForm);
    } // setupUi

    void retranslateUi(QWidget *CalculatorForm)
    {
        CalculatorForm->setWindowTitle(QCoreApplication::translate("CalculatorForm", "Calculator Form", nullptr));
        label->setText(QCoreApplication::translate("CalculatorForm", "Input 1", nullptr));
        label_2->setText(QCoreApplication::translate("CalculatorForm", "Input 2", nullptr));
        label_3->setText(QCoreApplication::translate("CalculatorForm", "+", nullptr));
        outputWidget->setText(QCoreApplication::translate("CalculatorForm", "0", nullptr));
        label_2_2_2->setText(QCoreApplication::translate("CalculatorForm", "Output", nullptr));
        label_3_2->setText(QCoreApplication::translate("CalculatorForm", "=", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CalculatorForm: public Ui_CalculatorForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATORFORM_H
