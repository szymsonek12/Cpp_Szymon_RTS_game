#include "Kingdom.h"
#include "Building.h"
#include "House.h"
#include "StoneQuarry.h"
#include "Farm.h"
#include "LumberCamp.h"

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

    House* house = dynamic_cast<House*>(building);

    if(house != nullptr)
    {
        maxPopulation += house->getPopulationCapacity();
    }
}

/*
Vereiste 5: useful and correct polymorphism (explain why)
Door polymorphisme toe te passen op gebouwen kunnen we hieronder
over alle gebouwen loopen als Building-objecten. De juiste produce()
functie van elk gebouw wordt automatisch uitgevoerd.
*/
void Kingdom::nextDay()
{
    for(Building* building : buildings)
    {
        building->produce(*this);
    }

    if(population < maxPopulation)
    {
        population++;
    }

    food -= population;

    if(food < 0)
    {
        int starvingPeople = -food;

        food = 0;

        population -= starvingPeople;

        if(population < 0)
        {
            population = 0;
        }
    }
}

bool Kingdom::buildFarm()
{
    if(wood < 30 || stone < 10)
    {
        return false;
    }

    wood -= 30;
    stone -= 10;

    addBuilding(new Farm());

    return true;
}

bool Kingdom::buildHouse()
{
    if(wood < 50 || stone < 20)
    {
        return false;
    }

    wood -= 50;
    stone -= 20;

    addBuilding(new House());

    return true;
}

bool Kingdom::buildLumberCamp()
{
    if(wood < 20 || stone < 10)
    {
        return false;
    }

    wood -= 20;
    stone -= 10;

    addBuilding(new LumberCamp());

    return true;
}

bool Kingdom::buildQuarry()
{
    if(wood < 25 || stone < 15)
    {
        return false;
    }

    wood -= 25;
    stone -= 15;

    addBuilding(new Quarry());

    return true;
}

int Kingdom::getBuildingCount() const
{
    return buildings.size();
}

int Kingdom::getGold() const
{
    return gold;
}

int Kingdom::getFood() const
{
    return food;
}

int Kingdom::getWood() const
{
    return wood;
}

int Kingdom::getStone() const
{
    return stone;
}

int Kingdom::getPopulation() const
{
    return population;
}

int Kingdom::getMaxPopulation() const
{
    return maxPopulation;
}

void Kingdom::addGold(int amount)
{
    gold += amount;
}

void Kingdom::addFood(int amount)
{
    food += amount;
}

void Kingdom::addWood(int amount)
{
    wood += amount;
}

void Kingdom::addStone(int amount)
{
    stone += amount;
}

void Kingdom::addPopulation(int amount)
{
    population += amount;
}

void Kingdom::addMaxPopulation(int amount)
{
    maxPopulation += amount;
}