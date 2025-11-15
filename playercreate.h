#ifndef PLAYERCREATE_H
#define PLAYERCREATE_H

#include <QMainWindow>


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
};

#endif // PLAYERCREATE_H
