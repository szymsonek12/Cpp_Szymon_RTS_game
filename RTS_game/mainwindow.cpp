#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "Farm.h"
#include "House.h"

#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    kingdom.addBuilding(new Farm());
    kingdom.addBuilding(new Farm());
    kingdom.addBuilding(new House());

    qDebug() << kingdom.getBuildingCount();
}

MainWindow::~MainWindow()
{
    delete ui;
}