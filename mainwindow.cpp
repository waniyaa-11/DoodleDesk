#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QColorDialog>
#include <QFileDialog>
#include <QMessageBox>
#include <QGridLayout>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Create canvas and rulers
    canvas = new Canvas(this);
    canvas->setMinimumSize(ui->canvasWidget->size());
    canvas->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);

    horizontalRuler = new Ruler(Ruler::Horizontal, this);
    verticalRuler = new Ruler(Ruler::Vertical, this);

    // Layout for canvas + rulers
    QGridLayout *mainLayout = new QGridLayout();
    mainLayout->setSpacing(0);
    mainLayout->setContentsMargins(0, 0, 0, 0);
    mainLayout->addWidget(horizontalRuler, 0, 1);
    mainLayout->addWidget(verticalRuler, 1, 0);
    mainLayout->addWidget(canvas, 1, 1);
    ui->canvasWidget->setLayout(mainLayout);

    // Connect buttons
    connect(ui->clearButton, &QPushButton::clicked, canvas, &Canvas::clear);
    connect(ui->eraserButton, &QPushButton::clicked, this, &MainWindow::setEraserMode);
    connect(ui->colorButton, &QPushButton::clicked, this, [=]() {
        QColor color = QColorDialog::getColor(Qt::black, this, "Select Pen Color");
        if (color.isValid()) {
            canvas->setPenColor(color);
            canvas->setEraserMode(false);
        }
    });

    // Connect brush type change
    connect(ui->brushTypeComboBox, QOverload<int>::of(&QComboBox::currentIndexChanged),
            this, &MainWindow::onBrushTypeChanged);

    // Connect straight line toggle
    connect(ui->straightLineCheckBox, &QCheckBox::toggled,
            this, &MainWindow::onStraightLineToggled);

    // Connect brush size slider
    connect(ui->brushSizeSlider, &QSlider::valueChanged,
            this, &MainWindow::onBrushSizeChanged);

    // Connect fill button
    connect(ui->fillButton, &QPushButton::clicked,
            this, &MainWindow::onFillButtonClicked);

    // Connect save button (NEW)
    connect(ui->saveButton, &QPushButton::clicked,
            this, &MainWindow::onSaveButtonClicked);

    // Initial settings
    canvas->setBrushType(Canvas::Round);
    canvas->setBrushSize(ui->brushSizeSlider->value());
}

MainWindow::~MainWindow()
{
    delete ui;
    delete canvas;
}

void MainWindow::setEraserMode()
{
    if (canvas) {
        canvas->setEraserMode(true);
    }
}

void MainWindow::onBrushTypeChanged(int index)
{
    Canvas::BrushType type = Canvas::Round;

    switch (index) {
    case 0: type = Canvas::Round; break;
    case 1: type = Canvas::Square; break;
    case 2: type = Canvas::Dashed; break;
    default: type = Canvas::Round; break;
    }

    canvas->setBrushType(type);
}

void MainWindow::onStraightLineToggled(bool checked)
{
    if (canvas) {
        canvas->setStraightLineMode(checked);
    }
}

void MainWindow::onBrushSizeChanged(int size)
{
    if (canvas) {
        canvas->setBrushSize(size);
    }
}

void MainWindow::onFillButtonClicked()
{
    QColor color = QColorDialog::getColor(Qt::white, this, "Select Fill Color");
    if (color.isValid()) {
        canvas->fillCanvas(color);
    }
}

// New save button slot
void MainWindow::onSaveButtonClicked()
{
    QString fileName = QFileDialog::getSaveFileName(this, "Save Image", "",
                                                    "PNG Files (*.png);;JPEG Files (*.jpg *.jpeg);;BMP Files (*.bmp)");
    if (!fileName.isEmpty()) {
        // Determine file format from extension
        QByteArray format = QFileInfo(fileName).suffix().toUpper().toLatin1();
        if (format.isEmpty()) {
            format = "PNG"; // default format
            fileName += ".png";
        }

        if (!canvas->saveImage(fileName, format.constData())) {
            QMessageBox::warning(this, "Save Error", "Failed to save the image.");
        }
    }
}
