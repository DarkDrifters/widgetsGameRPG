#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "playercreate.h"
#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_bExit_clicked();

    void on_bInfo_clicked();

    void on_bGame_clicked();

    void on_bSetttings_clicked();

    void on_bStartGame_clicked();

private:
    Ui::MainWindow *ui;
    PlayerCreate *playerNew = nullptr;
};
#endif // MAINWINDOW_H
