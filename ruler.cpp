#include "ruler.h"
#include <QPainter>
#include <QPen>

Ruler::Ruler(Orientation orientation, QWidget *parent)
    : QWidget(parent), orientation(orientation)
{
    if (orientation == Horizontal)
        setFixedHeight(20);  // Fixed height for horizontal ruler
    else
        setFixedWidth(20);   // Fixed width for vertical ruler
}

QSize Ruler::sizeHint() const
{
    if (orientation == Horizontal)
        return QSize(200, 20);  // default size for horizontal ruler
    else
        return QSize(20, 200);  // default size for vertical ruler
}

void Ruler::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    painter.fillRect(rect(), Qt::lightGray);

    QPen pen(Qt::black);
    painter.setPen(pen);

    int length = (orientation == Horizontal) ? width() : height();

    for (int i = 0; i < length; i += 10) {
        int tickLength = (i % 50 == 0) ? 10 : 5;

        if (orientation == Horizontal) {
            // Draw tick marks
            painter.drawLine(i, 20, i, 20 - tickLength);

            // Draw numbers every 50 pixels
            if (i % 50 == 0) {
                painter.drawText(i + 2, 10, QString::number(i));
            }
        } else {
            // Draw tick marks for vertical ruler
            painter.drawLine(20, i, 20 - tickLength, i);

            // Draw numbers every 50 pixels
            if (i % 50 == 0) {
                // Draw text rotated vertically
                painter.save();
                painter.translate(10, i + 10);
                painter.rotate(-90);
                painter.drawText(0, 0, QString::number(i));
                painter.restore();
            }
        }
    }
}
