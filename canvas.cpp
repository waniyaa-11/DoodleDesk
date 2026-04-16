#include "canvas.h"
#include <QPainter>
#include <QMouseEvent>

Canvas::Canvas(QWidget *parent)
    : QWidget(parent),
    erasing(false),
    penColor(Qt::black),
    brushSize(2),
    currentBrushType(Round),
    straightLineMode(false)
{
    image = QImage(600, 400, QImage::Format_RGB32);
    image.fill(Qt::white);
}

void Canvas::setPenColor(const QColor &color)
{
    penColor = color;
}

void Canvas::setEraserMode(bool on)
{
    erasing = on;
}

void Canvas::setBrushType(BrushType type)
{
    currentBrushType = type;
    update();
}

void Canvas::setBrushSize(int size)
{
    brushSize = size;
}

void Canvas::setStraightLineMode(bool enabled)
{
    straightLineMode = enabled;
}

void Canvas::mousePressEvent(QMouseEvent *event)
{
    if (event->button() == Qt::LeftButton) {
        startPoint = event->pos();
        lastPoint = event->pos();
    }
}

void Canvas::mouseMoveEvent(QMouseEvent *event)
{
    if (!straightLineMode && (event->buttons() & Qt::LeftButton)) {
        QPainter painter(&image);

        if (erasing) {
            painter.setPen(QPen(Qt::white, brushSize, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin));
        } else {
            QPen pen(penColor, brushSize);
            switch (currentBrushType) {
            case Round:
                pen.setCapStyle(Qt::RoundCap);
                pen.setStyle(Qt::SolidLine);
                break;
            case Square:
                pen.setCapStyle(Qt::SquareCap);
                pen.setStyle(Qt::SolidLine);
                break;
            case Dashed:
                pen.setCapStyle(Qt::RoundCap);
                pen.setStyle(Qt::DashLine);
                break;
            }
            pen.setJoinStyle(Qt::RoundJoin);
            painter.setPen(pen);
        }

        painter.drawLine(lastPoint, event->pos());
        lastPoint = event->pos();
        update();
    }
}

void Canvas::mouseReleaseEvent(QMouseEvent *event)
{
    if (straightLineMode && event->button() == Qt::LeftButton) {
        QPainter painter(&image);

        QPen pen;
        if (erasing) {
            pen = QPen(Qt::white, brushSize, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin);
        } else {
            pen = QPen(penColor, brushSize);
            switch (currentBrushType) {
            case Round:
                pen.setCapStyle(Qt::RoundCap);
                pen.setStyle(Qt::SolidLine);
                break;
            case Square:
                pen.setCapStyle(Qt::SquareCap);
                pen.setStyle(Qt::SolidLine);
                break;
            case Dashed:
                pen.setCapStyle(Qt::RoundCap);
                pen.setStyle(Qt::DashLine);
                break;
            }
            pen.setJoinStyle(Qt::RoundJoin);
        }

        painter.setPen(pen);
        painter.drawLine(startPoint, event->pos());
        update();
    }
}

void Canvas::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    painter.drawImage(0, 0, image);
}

void Canvas::clear()
{
    image.fill(Qt::white);
    update();
}

void Canvas::fillCanvas(const QColor &color)
{
    image.fill(color);
    update();
}

bool Canvas::saveImage(const QString &fileName, const char *fileFormat)
{
    return image.save(fileName, fileFormat);
}
