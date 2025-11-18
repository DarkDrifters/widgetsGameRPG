#ifndef PLAYERCREATE_H
#define PLAYERCREATE_H

#include <QMainWindow>
#include <elementsstate.h>


namespace Ui {
class PlayerCreate;
}

class PlayerCreate : public QMainWindow
{
    Q_OBJECT

public:
    explicit PlayerCreate(QWidget *parent = nullptr);
    ~PlayerCreate();

private slots:
    void on_bCalenCreate_clicked();

    void on_bWarrion_clicked();

    void on_bWizzard_clicked();

    void on_bArcher_clicked();

private:
    Ui::PlayerCreate *ui;
    QString pClass;
    //Название статусов
    const QString namesState[6]{"Сила","Ловкость","Телосложение","Интеллект","Мудрость","Харизма"};
};

#endif // PLAYERCREATE_H
