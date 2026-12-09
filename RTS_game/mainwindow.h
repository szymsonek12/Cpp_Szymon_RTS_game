#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "Kingdom.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

    int previousFood;
    int previousWood;
    int previousStone;
    int previousPopulation;


private slots:
    void on_btnNextDay_clicked();

    void on_btnBuildFarm_clicked();

    void on_btnBuildHouse_clicked();

    void on_btnBuildLumberCamp_clicked();

    void on_btnBuildQuarry_clicked();


    void on_btnRecruitFarmer_clicked();

    void on_btnRecruitLumberjack_clicked();

    void on_btnRecruitMiner_clicked();

private:
    Ui::MainWindow *ui;

    void updateUI();

    Kingdom kingdom;
};

#endif // MAINWINDOW_H