#include "elementsstate.h"

elementsState::elementsState(const QString name, QWidget *parent)
    : QFrame(parent) {
    // Стиль
    setFrameShape(QFrame::StyledPanel);
    // показатель статуса
    lState = new QLabel("8", this);
    lState->setMaximumSize(60, 50);
    lState->setAlignment(Qt::AlignCenter);
    // Шрифт
    QFont font = lState->font();
    font.setPointSize(20);
    lState->setFont(font);
    // Название статуса
    nameState = new QLabel(name, this);
    nameState->setMaximumSize(300, 50);
    nameState->setFont(font);
    // Увеличение
    bPlus = new QPushButton("+", this);
    bPlus->setMaximumSize(50, 50);
    bPlus->setFont(font);
    connect(bPlus, &QPushButton::clicked, this, &elementsState::bClickPlus);
    // Уменьшение
    bMinus = new QPushButton("-", this);
    bMinus->setMaximumSize(50, 50);
    bMinus->setFont(font);
    connect(bMinus, &QPushButton::clicked, this, &elementsState::bClikedMinus);
    // Слой
    hbox = new QHBoxLayout(this);
    // Устоновка элкментов
    hbox->addWidget(nameState);
    hbox->addWidget(bMinus);
    hbox->addWidget(lState);
    hbox->addWidget(bPlus);
    setLayout(hbox);
    setMaximumSize(500, 80);
}
// Уменьшение статуса
void elementsState::bClikedMinus() {
    state = state - 1;
    lState->setText(QString::number(state));
}
// Увеличение статуса
void elementsState::bClickPlus() {
    state = state + 1;
    lState->setText(QString::number(state));
}
