#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "canvas.h"
#include "ruler.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void setEraserMode();
    void onBrushTypeChanged(int index);
    void onStraightLineToggled(bool checked);
    void onBrushSizeChanged(int size);
    void onFillButtonClicked();      // Existing fill button slot
    void onSaveButtonClicked();      // New slot for save button

private:
    Ui::MainWindow *ui;
    Canvas *canvas;

    Ruler *horizontalRuler;
    Ruler *verticalRuler;
};

#endif // MAINWINDOW_H
