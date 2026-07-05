#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent){

    setWindowTitle("Учебная практика - Матюшин Егор");
    resize(1000, 700);

    // ЦЕНТРАЛЬНЫЙ ВИДЖЕТ И ВКЛАДКИ

    QWidget *centralWidget = new QWidget(this);
    setCentralWidget(centralWidget);
    QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);

    tabWidget = new QTabWidget();
    mainLayout->addWidget(tabWidget);

    // ВКЛАДКА: ОЗНАКОМИТЕЛЬНЫЙ МАТЕРИАЛ

    QScrollArea *introScrollArea = new QScrollArea();
    introScrollArea->setWidgetResizable(true);

    tabIntro = new QWidget();
    introLayout = new QVBoxLayout(tabIntro);
    introLayout->setSpacing(12);

    // ПРИМЕР 1: КОПИРОВАНИЕ ТЕКСТА

    QLabel *example1Label = new QLabel("Пример 1: Копирование текста");
    example1Label->setStyleSheet("font-weight: bold; font-size: 14px;");
    introLayout->addWidget(example1Label);

    QHBoxLayout *example1Layout = new QHBoxLayout();
    textInput = new QLineEdit();
    textInput->setPlaceholderText("Введите текст...");
    copyButton = new QPushButton("Копировать");
    resultLabel = new QLabel("Здесь будет скопированный текст");
    resultLabel->setFrameStyle(QFrame::Panel | QFrame::Sunken);
    resultLabel->setMinimumWidth(300);

    example1Layout->addWidget(textInput);
    example1Layout->addWidget(copyButton);
    example1Layout->addWidget(resultLabel);
    introLayout->addLayout(example1Layout);

    connect(copyButton, &QPushButton::clicked,
        this, &MainWindow::onCopyButtonClicked);

    // ПРИМЕР 2: ПРИВЕТСТВИЕ С MESSAGEBOX

    QLabel *example2Label = new QLabel("Пример 2: Приветствие с MessageBox");
    example2Label->setStyleSheet("font-weight: bold; font-size: 14px;");
    introLayout->addWidget(example2Label);

    QHBoxLayout *example2Layout = new QHBoxLayout();
    nameInput = new QLineEdit();
    nameInput->setPlaceholderText("Введите ваше имя...");
    greetingButton = new QPushButton("Поприветствовать");
    example2Layout->addWidget(nameInput);
    example2Layout->addWidget(greetingButton);
    introLayout->addLayout(example2Layout);

    connect(greetingButton, &QPushButton::clicked,
        this, &MainWindow::onGreetingButtonClicked);

    // ПРИМЕР 3: ИЗМЕНЕНИЕ ФОНА И ШРИФТА

    QLabel *example3Label = new QLabel("Пример 3: Изменение фона и шрифта");
    example3Label->setStyleSheet("font-weight: bold; font-size: 14px;");
    introLayout->addWidget(example3Label);

    QHBoxLayout *example3Layout = new QHBoxLayout();
    styleButton = new QPushButton("Изменить стиль");
    styleLabel = new QLabel("Нажмите на кнопку, чтобы изменить мой стиль");
    styleLabel->setFrameStyle(QFrame::Panel | QFrame::Sunken);
    styleLabel->setMinimumWidth(300);
    example3Layout->addWidget(styleButton);
    example3Layout->addWidget(styleLabel);
    introLayout->addLayout(example3Layout);

    connect(styleButton, &QPushButton::clicked,
        this, &MainWindow::onChangeStyleButtonClicked);

    // ПРИМЕР 4: COMBOBOX И РИСОВАНИЕ ФИГУР

    QLabel *example4Label = new QLabel("Пример 4: Выбор фигуры в ComboBox");
    example4Label->setStyleSheet("font-weight: bold; font-size: 14px;");
    introLayout->addWidget(example4Label);

    QHBoxLayout *example4Layout = new QHBoxLayout();
    figureComboBox = new QComboBox();
    figureComboBox->addItems({"Прямоугольник", "Эллипс", "Круг"});
    figureLabel = new QLabel("Выберите фигуру");
    figureLabel->setFrameStyle(QFrame::Panel | QFrame::Sunken);
    figureLabel->setMinimumWidth(200);

    figureCanvas = new QLabel();
    figureCanvas->setFixedSize(180, 140);
    figureCanvas->setStyleSheet("background-color: white; border: 1px solid black;");
    figureCanvas->setAlignment(Qt::AlignCenter);
    figureCanvas->setText("Выберите фигуру");

    example4Layout->addWidget(figureComboBox);
    example4Layout->addWidget(figureLabel);
    example4Layout->addWidget(figureCanvas);
    introLayout->addLayout(example4Layout);

    connect(figureComboBox, QOverload<int>::of(&QComboBox::currentIndexChanged),
        this, &MainWindow::onComboBoxChanged);
    onComboBoxChanged(figureComboBox->currentIndex());

    // ПРИМЕР 5: РИСОВАНИЕ ЛИНИЙ ПО КООРДИНАТАМ

    QLabel *example5Label = new QLabel("Пример 5: Рисование линии по координатам");
    example5Label->setStyleSheet("font-weight: bold; font-size: 14px;");
    introLayout->addWidget(example5Label);

    QHBoxLayout *example5Layout = new QHBoxLayout();
    x1Edit = new QLineEdit();
    x1Edit->setPlaceholderText("x1");
    x1Edit->setFixedWidth(40);
    y1Edit = new QLineEdit();
    y1Edit->setPlaceholderText("y1");
    y1Edit->setFixedWidth(40);
    x2Edit = new QLineEdit();
    x2Edit->setPlaceholderText("x2");
    x2Edit->setFixedWidth(40);
    y2Edit = new QLineEdit();
    y2Edit->setPlaceholderText("y2");
    y2Edit->setFixedWidth(40);

    QIntValidator *coordinateValidator = new QIntValidator(-100, 100, this);
    x1Edit->setValidator(coordinateValidator);
    y1Edit->setValidator(coordinateValidator);
    x2Edit->setValidator(coordinateValidator);
    y2Edit->setValidator(coordinateValidator);

    drawLineButton = new QPushButton("Рисовать линию");

    lineCanvas = new QLabel();
    lineCanvas->setFixedSize(220, 220);
    lineCanvas->setStyleSheet("background-color: white; border: 1px solid black;");
    lineCanvas->setAlignment(Qt::AlignCenter);
    lineCanvas->setText("Введите координаты");

    example5Layout->addWidget(new QLabel("Координаты:"));
    example5Layout->addWidget(x1Edit);
    example5Layout->addWidget(y1Edit);
    example5Layout->addWidget(x2Edit);
    example5Layout->addWidget(y2Edit);
    example5Layout->addWidget(drawLineButton);
    example5Layout->addWidget(lineCanvas);
    introLayout->addLayout(example5Layout);

    connect(drawLineButton, &QPushButton::clicked,
        this, &MainWindow::onDrawLineButtonClicked);

    // ПРИМЕР 6: МЕНЮ

    QMenuBar *menuBar = new QMenuBar(this);
    QMenu *fileMenu = menuBar->addMenu("Файл");

    QAction *openAction = new QAction("Открыть", this);
    connect(openAction, &QAction::triggered, this, &MainWindow::onOpenFile);
    fileMenu->addAction(openAction);

    QAction *saveAction = new QAction("Сохранить", this);
    connect(saveAction, &QAction::triggered, this, &MainWindow::onSaveFile);
    fileMenu->addAction(saveAction);

    QAction *saveAsAction = new QAction("Сохранить как", this);
    connect(saveAsAction, &QAction::triggered, this, &MainWindow::onSaveFileAs);
    fileMenu->addAction(saveAsAction);

    QAction *clearAction = new QAction("Очистить редактор", this);
    connect(clearAction, &QAction::triggered, this, &MainWindow::onClearEditor);
    fileMenu->addAction(clearAction);

    fileMenu->addSeparator();

    QAction *exitAction = new QAction("Выход", this);
    connect(exitAction, &QAction::triggered, this, &MainWindow::onExitApp);
    fileMenu->addAction(exitAction);

    setMenuBar(menuBar);

    // ТЕКСТОВЫЙ РЕДАКТОР ДЛЯ ПРИМЕРА 6

    textEditor = new QTextEdit();
    textEditor->setPlaceholderText("Введите текст...");
    textEditor->setMinimumHeight(160);
    introLayout->addWidget(new QLabel("Пример 6: Текстовый редактор (меню Файл)"));
    fileStatusLabel = new QLabel("Файл не выбран");
    fileStatusLabel->setFrameStyle(QFrame::Panel | QFrame::Sunken);
    introLayout->addWidget(fileStatusLabel);
    introLayout->addWidget(textEditor);

    introLayout->addStretch(); // РАСТЯЖКА

    introScrollArea->setWidget(tabIntro);
    tabWidget->addTab(introScrollArea, "Ознакомительный материал");

    // ИДЗ

    QWidget *tabIZ1 = new QWidget();
    tabWidget->addTab(tabIZ1, "ИЗ-1: Траектория");

    QWidget *tabIZ2 = new QWidget();
    tabWidget->addTab(tabIZ2, "ИЗ-2: Фрактал");
}

void MainWindow::onCopyButtonClicked()
{
    resultLabel->setText(textInput->text());
}

void MainWindow::onGreetingButtonClicked()
{
    QString name = nameInput->text();
    if (name.isEmpty()) {
        QMessageBox::warning(this, "Ошибка", "Введите имя!");
    } else {
        QMessageBox::information(this, "Приветствие", "Здравствуй, " + name + "!");
    }
}

void MainWindow::onChangeStyleButtonClicked()
{
    static bool isStyled = false;
    if (!isStyled) {
        styleLabel->setStyleSheet(
            "background-color: lightblue; "
            "font-size: 16px; "
            "font-weight: bold; "
            "color: darkblue;"
        );
        styleLabel->setText("Стиль изменён! Нажмите ещё раз");
    } else {
        styleLabel->setStyleSheet("");
        styleLabel->setText("Стиль сброшен. Нажмите ещё раз");
    }
    isStyled = !isStyled;
}

void MainWindow::onComboBoxChanged(int index)
{
    const QSize canvasSize = figureCanvas->size();
    QPixmap pixmap(canvasSize);
    pixmap.fill(Qt::white);

    QPainter painter(&pixmap);
    painter.setRenderHint(QPainter::Antialiasing);

    painter.setBrush(Qt::blue);
    painter.setPen(Qt::black);

    switch(index) {
        case 0: // Прямоугольник
            painter.drawRect(25, 30, 130, 80);
            figureLabel->setText("Прямоугольник");
            break;
        case 1: // Эллипс (вытянутый по горизонтали)
            painter.drawEllipse(25, 35, 130, 70);
            figureLabel->setText("Эллипс");
            break;
        case 2: // Круг
            painter.drawEllipse(50, 25, 90, 90);
            figureLabel->setText("Круг");
            break;
    }
    painter.end();

    figureCanvas->setPixmap(pixmap);
}

void MainWindow::onDrawLineButtonClicked() {
    bool ok1, ok2, ok3, ok4;
    int x1 = x1Edit->text().toInt(&ok1);
    int y1 = y1Edit->text().toInt(&ok2);
    int x2 = x2Edit->text().toInt(&ok3);
    int y2 = y2Edit->text().toInt(&ok4);

    if (!ok1 || !ok2 || !ok3 || !ok4) {
        QMessageBox::warning(this, "Ошибка", "Введите корректные целые числа!");
        return;
    }

    const QSize canvasSize = lineCanvas->size();
    const int width = canvasSize.width();
    const int height = canvasSize.height();
    const int centerX = width / 2;
    const int centerY = height / 2;

    QPixmap pixmap(canvasSize);
    pixmap.fill(Qt::white);

    QPainter painter(&pixmap);
    painter.setRenderHint(QPainter::Antialiasing);

    // Рисуем оси координат
    painter.setPen(QPen(Qt::gray, 1, Qt::DashLine));
    painter.drawLine(centerX, 0, centerX, height);  // ось Y (в центре)
    painter.drawLine(0, centerY, width, centerY);  // ось X (в центре)

    // Подписи осей
    painter.setPen(Qt::black);
    painter.drawText(width - 15, centerY + 15, "X");
    painter.drawText(centerX + 5, 15, "Y");
    painter.drawText(centerX + 5, centerY + 15, "0");

    // Рисуем саму линию (красная, жирная)
    painter.setPen(QPen(Qt::red, 3));
    // Смещаем координаты так, чтобы (0,0) был в центре
    painter.drawLine(x1 + centerX, centerY - y1, x2 + centerX, centerY - y2);

    // Рисуем точки на концах линии
    painter.setBrush(Qt::red);
    painter.drawEllipse(QPoint(x1 + centerX, centerY - y1), 4, 4);
    painter.drawEllipse(QPoint(x2 + centerX, centerY - y2), 4, 4);

    painter.end();

    lineCanvas->setPixmap(pixmap);
}

void MainWindow::onOpenFile()
{
    QString fileName = QFileDialog::getOpenFileName(this,
        "Открыть текстовый файл", "", "Текстовые файлы (*.txt)");

    if (!fileName.isEmpty()) {
        QFile file(fileName);
        if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QTextStream in(&file);
            textEditor->setPlainText(in.readAll());
            file.close();
            currentFilePath = fileName;
            fileStatusLabel->setText("Открыт файл: " + currentFilePath);
        } else {
            QMessageBox::warning(this, "Ошибка", "Не удалось открыть файл!");
        }
    }
}

void MainWindow::onSaveFile()
{
    if (currentFilePath.isEmpty()) {
        onSaveFileAs();
        return;
    }

    QFile file(currentFilePath);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);
        out << textEditor->toPlainText();
        file.close();
        fileStatusLabel->setText("Сохранён файл: " + currentFilePath);
        QMessageBox::information(this, "Успех", "Файл сохранён!");
    } else {
        QMessageBox::warning(this, "Ошибка", "Не удалось сохранить файл!");
    }
}

void MainWindow::onSaveFileAs()
{
    QString fileName = QFileDialog::getSaveFileName(this,
        "Сохранить файл", "", "Текстовые файлы (*.txt)");

    if (!fileName.isEmpty()) {
        if (!fileName.endsWith(".txt", Qt::CaseInsensitive)) {
            fileName += ".txt";
        }

        QFile file(fileName);
        if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
            QTextStream out(&file);
            out << textEditor->toPlainText();
            file.close();
            currentFilePath = fileName;
            fileStatusLabel->setText("Сохранён файл: " + currentFilePath);
            QMessageBox::information(this, "Успех", "Файл сохранён!");
        } else {
            QMessageBox::warning(this, "Ошибка", "Не удалось сохранить файл!");
        }
    }
}

void MainWindow::onClearEditor()
{
    textEditor->clear();
    currentFilePath.clear();
    fileStatusLabel->setText("Файл не выбран");
}

void MainWindow::onExitApp()
{
    close();
}

MainWindow::~MainWindow() {}
