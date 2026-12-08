#include "mainwindow.h"
#include "ui_mainwindow.h"
/*
#include "Farm.h"
#include "LumberCamp.h"
#include "StoneQuarry.h"
#include "House.h"
*/
#include <QDebug>

void setColor(QLabel* label, int current, int previous)
{
    if(current > previous)
    {
        label->setStyleSheet("color: green;");
    }
    else if(current < previous)
    {
        label->setStyleSheet("color: red;");
    }
    else
    {
        label->setStyleSheet("color: white;");
    }
}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    previousFood = kingdom.getFood();
    previousWood = kingdom.getWood();
    previousStone = kingdom.getStone();
    previousPopulation = kingdom.getPopulation();

    updateUI();
}

void MainWindow::updateUI()
{
    ui->labelFood->setText(
        "Food: " + QString::number(kingdom.getFood()));

    ui->labelWood->setText(
        "Wood: " + QString::number(kingdom.getWood()));

    ui->labelStone->setText(
        "Stone: " + QString::number(kingdom.getStone()));

    ui->labelPopulation->setText(
        "Population: "
        + QString::number(kingdom.getPopulation())
        + " / "
        + QString::number(kingdom.getMaxPopulation()));

    ui->labelBuildings->setText(
        "Buildings: "
        + QString::number(kingdom.getBuildingCount()));



    // FOOD

    if(kingdom.getFood() > previousFood)
    {
        ui->labelFood->setStyleSheet("color: green;");
    }
    else if(kingdom.getFood() < previousFood)
    {
        ui->labelFood->setStyleSheet("color: red;");
    }
    else
    {
        ui->labelFood->setStyleSheet("color: white;");
    }


    // WOOD

    if(kingdom.getWood() > previousWood)
    {
        ui->labelWood->setStyleSheet("color: green;");
    }
    else if(kingdom.getWood() < previousWood)
    {
        ui->labelWood->setStyleSheet("color: red;");
    }
    else
    {
        ui->labelWood->setStyleSheet("color: white;");
    }


    // STONE

    if(kingdom.getStone() > previousStone)
    {
        ui->labelStone->setStyleSheet("color: green;");
    }
    else if(kingdom.getStone() < previousStone)
    {
        ui->labelStone->setStyleSheet("color: red;");
    }
    else
    {
        ui->labelStone->setStyleSheet("color: white;");
    }


    // POPULATION

    if(kingdom.getPopulation() > previousPopulation)
    {
        ui->labelPopulation->setStyleSheet("color: green;");
    }
    else if(kingdom.getPopulation() < previousPopulation)
    {
        ui->labelPopulation->setStyleSheet("color: red;");
    }
    else
    {
        ui->labelPopulation->setStyleSheet("color: white;");
    }



    /*
    knoppen niet laten indrukken
    */

    ui->btnBuildFarm->setEnabled(
        kingdom.getWood() >= 30 &&
        kingdom.getStone() >= 10);

    ui->btnBuildHouse->setEnabled(
        kingdom.getWood() >= 50 &&
        kingdom.getStone() >= 20);

    ui->btnBuildLumberCamp->setEnabled(
        kingdom.getWood() >= 20 &&
        kingdom.getStone() >= 10);

    ui->btnBuildQuarry->setEnabled(
        kingdom.getWood() >= 25 &&
        kingdom.getStone() >= 15);



    previousFood = kingdom.getFood();
    previousWood = kingdom.getWood();
    previousStone = kingdom.getStone();
    previousPopulation = kingdom.getPopulation();
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::on_btnNextDay_clicked()
{
    kingdom.nextDay();

    updateUI();
}

void MainWindow::on_btnBuildFarm_clicked()
{
    kingdom.buildFarm();

    updateUI();
}


void MainWindow::on_btnBuildHouse_clicked()
{
    kingdom.buildHouse();

    updateUI();
}

void MainWindow::on_btnBuildLumberCamp_clicked()
{
    kingdom.buildLumberCamp();

    updateUI();
}

void MainWindow::on_btnBuildQuarry_clicked()
{
    kingdom.buildQuarry();

    updateUI();
}

