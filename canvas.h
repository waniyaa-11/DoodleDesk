#ifndef CANVAS_H
#define CANVAS_H

#include <QWidget>
#include <QImage>
#include <QColor>
#include <QPoint>

class Canvas : public QWidget
{
    Q_OBJECT

public:
    explicit Canvas(QWidget *parent = nullptr);

    enum BrushType {
        Round,
        Square,
        Dashed
    };

    void setPenColor(const QColor &color);
    void setEraserMode(bool on);
    void setBrushType(BrushType type);
    void setBrushSize(int size);
    void setStraightLineMode(bool enabled);
    void clear();
    void fillCanvas(const QColor &color);

    bool saveImage(const QString &fileName, const char *fileFormat);

protected:
    void mousePressEvent(QMouseEvent *event) override;
    void mouseMoveEvent(QMouseEvent *event) override;
    void mouseReleaseEvent(QMouseEvent *event) override;
    void paintEvent(QPaintEvent *event) override;

private:
    QImage image;
    QColor penColor;
    bool erasing;
    QPoint lastPoint;
    QPoint startPoint;
    bool straightLineMode;
    int brushSize;
    BrushType currentBrushType;
};

#endif // CANVAS_H
