#include "playercreate.h"
#include "qmessagebox.h"
#include "ui_playercreate.h"

PlayerCreate::PlayerCreate(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::PlayerCreate) {
    ui->setupUi(this);
    ui->tabCreat->setCurrentIndex(0);
    //Инициализация элементов статусов
    for(QString var : namesState){
        ui->tState->layout()->addWidget(new elementsState(var));
    }
}

PlayerCreate::~PlayerCreate() { delete ui; }
// Отмена создания
void PlayerCreate::on_bCalenCreate_clicked() {
    bool calenCreat = false;
    calenCreat = QMessageBox::question(nullptr, "Создание персонажа",
                                       "Хотите отменить создание персонажа ?",
                                       QMessageBox::Yes | QMessageBox::No) ==
                 QMessageBox::Yes;
    if (calenCreat) {
        this->close();
    }
}
// Выбор воина
void PlayerCreate::on_bWarrion_clicked() {
    pClass = "Warrion";
    ui->tabCreat->setCurrentIndex(1);
}
// Выбор волшебника
void PlayerCreate::on_bWizzard_clicked() {
    pClass = "Wizzard";
    ui->tabCreat->setCurrentIndex(1);
}
// Выбор лучника
void PlayerCreate::on_bArcher_clicked() {
    pClass = "Archer";
    ui->tabCreat->setCurrentIndex(1);
}
