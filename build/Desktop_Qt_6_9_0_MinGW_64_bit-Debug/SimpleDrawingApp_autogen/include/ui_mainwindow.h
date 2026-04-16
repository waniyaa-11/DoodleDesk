/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *canvasWidget;
    QPushButton *clearButton;
    QPushButton *colorButton;
    QPushButton *eraserButton;
    QComboBox *brushTypeComboBox;
    QCheckBox *straightLineCheckBox;
    QSlider *brushSizeSlider;
    QPushButton *fillButton;
    QPushButton *saveButton;
    QStatusBar *statusbar;
    QMenuBar *menubar;
    QMenu *menuDraw;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        canvasWidget = new QWidget(centralwidget);
        canvasWidget->setObjectName("canvasWidget");
        canvasWidget->setGeometry(QRect(30, 20, 561, 371));
        clearButton = new QPushButton(centralwidget);
        clearButton->setObjectName("clearButton");
        clearButton->setGeometry(QRect(610, 180, 83, 29));
        colorButton = new QPushButton(centralwidget);
        colorButton->setObjectName("colorButton");
        colorButton->setGeometry(QRect(610, 40, 83, 29));
        eraserButton = new QPushButton(centralwidget);
        eraserButton->setObjectName("eraserButton");
        eraserButton->setGeometry(QRect(610, 140, 83, 29));
        brushTypeComboBox = new QComboBox(centralwidget);
        brushTypeComboBox->addItem(QString());
        brushTypeComboBox->addItem(QString());
        brushTypeComboBox->addItem(QString());
        brushTypeComboBox->setObjectName("brushTypeComboBox");
        brushTypeComboBox->setGeometry(QRect(610, 230, 82, 28));
        straightLineCheckBox = new QCheckBox(centralwidget);
        straightLineCheckBox->setObjectName("straightLineCheckBox");
        straightLineCheckBox->setGeometry(QRect(610, 280, 93, 26));
        brushSizeSlider = new QSlider(centralwidget);
        brushSizeSlider->setObjectName("brushSizeSlider");
        brushSizeSlider->setGeometry(QRect(600, 330, 160, 18));
        brushSizeSlider->setMinimum(1);
        brushSizeSlider->setMaximum(30);
        brushSizeSlider->setValue(2);
        brushSizeSlider->setOrientation(Qt::Orientation::Horizontal);
        fillButton = new QPushButton(centralwidget);
        fillButton->setObjectName("fillButton");
        fillButton->setGeometry(QRect(610, 90, 81, 29));
        saveButton = new QPushButton(centralwidget);
        saveButton->setObjectName("saveButton");
        saveButton->setGeometry(QRect(620, 370, 121, 29));
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        menuDraw = new QMenu(menubar);
        menuDraw->setObjectName("menuDraw");
        MainWindow->setMenuBar(menubar);

        menubar->addAction(menuDraw->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "Clear", nullptr));
        colorButton->setText(QCoreApplication::translate("MainWindow", "Color", nullptr));
        eraserButton->setText(QCoreApplication::translate("MainWindow", "Eraser", nullptr));
        brushTypeComboBox->setItemText(0, QCoreApplication::translate("MainWindow", "Round", nullptr));
        brushTypeComboBox->setItemText(1, QCoreApplication::translate("MainWindow", "Square", nullptr));
        brushTypeComboBox->setItemText(2, QCoreApplication::translate("MainWindow", "Dashed", nullptr));

        straightLineCheckBox->setText(QCoreApplication::translate("MainWindow", "Straight line", nullptr));
        fillButton->setText(QCoreApplication::translate("MainWindow", "Fill", nullptr));
        saveButton->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        menuDraw->setTitle(QCoreApplication::translate("MainWindow", "DoodleDesk", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
