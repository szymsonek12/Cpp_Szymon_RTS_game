#include "Building.h"

Building::Building(const QString& name, int cost)
    : name(name),
    cost(cost)
{
}

QString Building::getName() const
{
    return name;
}