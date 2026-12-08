#include "Kingdom.h"
#include "Building.h"

Kingdom::Kingdom()
    : gold(100),
    food(100),
    wood(50),
    stone(50),
    population(3),
    maxPopulation(5)
{
}

Kingdom::~Kingdom()
{
    for(Building* building : buildings)
    {
        delete building;
    }
}

void Kingdom::addBuilding(Building* building)
{
    buildings.push_back(building);
}

/*
Vereiste 5: useful and correct polymorphism (explain why)
Door polymorfisme toe te passen op gebouwen kunnen we hieronder
over alle gebouwen loopen als Building-objecten. De juiste produce()
functie van elk gebouw wordt automatisch uitgevoerd.
*/
void Kingdom::nextDay()
{
    for(Building* building : buildings)
    {
        food += building->produce();
    }
}

int Kingdom::getBuildingCount() const
{
    return buildings.size();
}
