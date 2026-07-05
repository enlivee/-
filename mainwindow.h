#ifndef PRACTICE_MAINWINDOW_H
#define PRACTICE_MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>
#include <QTabWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QWidget>
#include <QComboBox>
#include <QTextEdit>
#include <QMenuBar>
#include <QMessageBox>
#include <QPainter>
#include <QPixmap>
#include <QFile>
#include <QFileDialog>
#include <QTextStream>
#include <QIntValidator>
#include <QScrollArea>

class MainWindow: public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onCopyButtonClicked();
    void onGreetingButtonClicked();
    void onChangeStyleButtonClicked();
    void onComboBoxChanged(int index);
    void onDrawLineButtonClicked();
    void onOpenFile();
    void onSaveFile();
    void onSaveFileAs();
    void onClearEditor();
    void onExitApp();

private:
    QTabWidget *tabWidget;
    QWidget *tabIntro;
    QVBoxLayout *introLayout;

    // Пример 1
    QLineEdit *textInput;
    QLabel *resultLabel;
    QPushButton *copyButton;

    // Пример 2
    QLineEdit *nameInput;
    QPushButton *greetingButton;

    // Пример 3
    QPushButton *styleButton;
    QLabel *styleLabel;

    // Пример 4
    QComboBox *figureComboBox;
    QLabel *figureLabel;
    QLabel *figureCanvas;

    // Пример 5
    QLineEdit *x1Edit, *y1Edit, *x2Edit, *y2Edit;
    QPushButton *drawLineButton;
    QLabel *lineCanvas;

    // Пример 6
    QTextEdit *textEditor;
    QLabel *fileStatusLabel;
    QString currentFilePath;
};

#endif //PRACTICE_MAINWINDOW_H
