#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "Farm.h"
#include "LumberCamp.h"
#include "StoneQuarry.h"
#include "House.h"



#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    qDebug() << "Buildings:" << kingdom.getBuildingCount();

    kingdom.buildFarm();

    qDebug() << "Buildings:" << kingdom.getBuildingCount();

}

MainWindow::~MainWindow()
{
    delete ui;
}