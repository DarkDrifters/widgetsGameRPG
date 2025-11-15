#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    ui->mainMenue->setVisible(false);
}

MainWindow::~MainWindow() { delete ui; }

// Выход из игры
void MainWindow::on_bExit_clicked() { QApplication::exit(); }
// Информация о разработчике
void MainWindow::on_bInfo_clicked() {
    if (ui->mainMenue->isVisible() && ui->mainMenue->currentIndex() == 0) {
        ui->mainMenue->setVisible(false);
    } else {
        ui->mainMenue->setVisible(true);
        ui->mainMenue->setCurrentIndex(0);
    }
}
// Вкладка играть
void MainWindow::on_bGame_clicked() {
    if (ui->mainMenue->isVisible() && ui->mainMenue->currentIndex() == 1) {
        ui->mainMenue->setVisible(false);
    } else {
        ui->mainMenue->setVisible(true);
        ui->mainMenue->setCurrentIndex(1);
    }
}
// Вкладка настройки
void MainWindow::on_bSetttings_clicked() {
    if (ui->mainMenue->isVisible() && ui->mainMenue->currentIndex() == 2) {
        ui->mainMenue->setVisible(false);
    } else {
        ui->mainMenue->setVisible(true);
        ui->mainMenue->setCurrentIndex(2);
    }
}
// Начать новую игру
void MainWindow::on_bStartGame_clicked() {
    //Открытие создания персонажа
    playerNew = new PlayerCreate(this);
    playerNew->show();
}
