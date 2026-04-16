#ifndef RULER_H
#define RULER_H

#include <QWidget>

class Ruler : public QWidget
{
    Q_OBJECT

public:
    enum Orientation {
        Horizontal,
        Vertical
    };

    explicit Ruler(Orientation orientation, QWidget *parent = nullptr);

protected:
    void paintEvent(QPaintEvent *event) override;
    QSize sizeHint() const override;

private:
    Orientation orientation;
};

#endif // RULER_H
