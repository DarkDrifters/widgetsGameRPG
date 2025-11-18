#ifndef ELEMENTSSTATE_H
#define ELEMENTSSTATE_H

#include <QFrame>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>

class elementsState : public QFrame {
public:
    elementsState(const QString name, QWidget *parent = nullptr);
    int state = 8;

private:
    QLabel *lState = nullptr;
    QLabel *nameState = nullptr;
    QPushButton *bPlus = nullptr;
    QPushButton *bMinus = nullptr;
    QHBoxLayout *hbox = nullptr;
private slots:
    void bClikedMinus();
    void bClickPlus();
};

#endif // ELEMENTSSTATE_H
