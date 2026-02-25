/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QWidget *videoWidget;
    QSlider *PlayerLine;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QLabel *Time;
    QLabel *label_2;
    QLabel *TotalTime;
    QWidget *widget1;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *Front;
    QPushButton *Player;
    QPushButton *Behind;
    QWidget *widget2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *Voice;
    QSlider *VoiceLine;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(546, 421);
        videoWidget = new QWidget(Widget);
        videoWidget->setObjectName("videoWidget");
        videoWidget->setGeometry(QRect(20, 20, 501, 241));
        videoWidget->setStyleSheet(QString::fromUtf8("background-color:rgb(0, 0, 0)"));
        PlayerLine = new QSlider(Widget);
        PlayerLine->setObjectName("PlayerLine");
        PlayerLine->setGeometry(QRect(30, 280, 481, 22));
        PlayerLine->setOrientation(Qt::Orientation::Horizontal);
        widget = new QWidget(Widget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(20, 310, 147, 21));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        Time = new QLabel(widget);
        Time->setObjectName("Time");

        horizontalLayout->addWidget(Time);

        label_2 = new QLabel(widget);
        label_2->setObjectName("label_2");
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(label_2);

        TotalTime = new QLabel(widget);
        TotalTime->setObjectName("TotalTime");

        horizontalLayout->addWidget(TotalTime);

        widget1 = new QWidget(Widget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(190, 330, 144, 34));
        horizontalLayout_3 = new QHBoxLayout(widget1);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        Front = new QPushButton(widget1);
        Front->setObjectName("Front");
        Front->setMinimumSize(QSize(32, 32));
        Front->setMaximumSize(QSize(32, 32));

        horizontalLayout_3->addWidget(Front);

        Player = new QPushButton(widget1);
        Player->setObjectName("Player");
        Player->setMinimumSize(QSize(64, 32));
        Player->setMaximumSize(QSize(64, 32));

        horizontalLayout_3->addWidget(Player);

        Behind = new QPushButton(widget1);
        Behind->setObjectName("Behind");
        Behind->setMinimumSize(QSize(32, 32));
        Behind->setMaximumSize(QSize(32, 32));

        horizontalLayout_3->addWidget(Behind);

        widget2 = new QWidget(Widget);
        widget2->setObjectName("widget2");
        widget2->setGeometry(QRect(360, 330, 108, 24));
        horizontalLayout_2 = new QHBoxLayout(widget2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        Voice = new QLabel(widget2);
        Voice->setObjectName("Voice");
        Voice->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_2->addWidget(Voice);

        VoiceLine = new QSlider(widget2);
        VoiceLine->setObjectName("VoiceLine");
        VoiceLine->setMaximum(100);
        VoiceLine->setOrientation(Qt::Orientation::Horizontal);

        horizontalLayout_2->addWidget(VoiceLine);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        Time->setText(QCoreApplication::translate("Widget", "00:00:00", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "/", nullptr));
        TotalTime->setText(QCoreApplication::translate("Widget", "00:00:00", nullptr));
        Front->setText(QCoreApplication::translate("Widget", "\344\270\212", nullptr));
        Player->setText(QCoreApplication::translate("Widget", "\346\222\255\346\224\276", nullptr));
        Behind->setText(QCoreApplication::translate("Widget", "\344\270\213", nullptr));
        Voice->setText(QCoreApplication::translate("Widget", "\351\237\263", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
