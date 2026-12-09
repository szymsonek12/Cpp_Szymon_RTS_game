#include "Kingdom.h"
#include "Building.h"
#include "House.h"
#include "StoneQuarry.h"
#include "Farm.h"
#include "LumberCamp.h"
#include "Worker.h"
#include "Farmer.h"
#include "Lumberjack.h"
#include "Miner.h"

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
    for(Worker* worker : workers)
    {
        delete worker;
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

void Kingdom::addWorker(Worker* worker)
{
    if(getFreePopulation() <= 0)
    {
        delete worker;
        return;
    }

    workers.push_back(worker);
}

void Kingdom::nextDay()
{
    for(Building* building : buildings)
    {
        building->produce(*this);
    }

    /*
    Vereiste 5: useful and correct polymorphism (explain why)
    Door polymorphisme toe te passen op workers kunnen Farmer,
    Lumberjack en Miner allemaal als Worker behandeld worden.
    Hieronder wordt automatisch de juiste work()-functie uitgevoerd
    afhankelijk van het echte workertype.
    */

    for(Worker* worker : workers)
    {
        worker->work(*this);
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

int Kingdom::getFarmCount() const
{
    int count = 0;

    for(Building* building : buildings)
    {
        if(dynamic_cast<Farm*>(building))
        {
            count++;
        }
    }

    return count;
}

int Kingdom::getLumberCampCount() const
{
    int count = 0;

    for(Building* building : buildings)
    {
        if(dynamic_cast<LumberCamp*>(building))
        {
            count++;
        }
    }

    return count;
}

int Kingdom::getQuarryCount() const
{
    int count = 0;

    for(Building* building : buildings)
    {
        if(dynamic_cast<Quarry*>(building))
        {
            count++;
        }
    }

    return count;
}

int Kingdom::getBuildingCount() const
{
    return buildings.size();
}

int Kingdom::getFarmerCount() const
{
    int count = 0;

    for(Worker* worker : workers)
    {
        if(dynamic_cast<Farmer*>(worker))
        {
            count++;
        }
    }

    return count;
}

bool Kingdom::recruitFarmer()
{
    if(getFreePopulation() <= 0)
    {
        return false;
    }

    if(getFarmerCount() >= getFarmCount())
    {
        return false;
    }

    workers.push_back(new Farmer());

    return true;
}

int Kingdom::getLumberjackCount() const
{
    int count = 0;

    for(Worker* worker : workers)
    {
        if(dynamic_cast<Lumberjack*>(worker))
        {
            count++;
        }
    }

    return count;
}

bool Kingdom::recruitLumberjack()
{
    if(getFreePopulation() <= 0)
    {
        return false;
    }

    if(getLumberjackCount() >= getLumberCampCount())
    {
        return false;
    }

    workers.push_back(new Lumberjack());

    return true;
}

int Kingdom::getMinerCount() const
{
    int count = 0;

    for(Worker* worker : workers)
    {
        if(dynamic_cast<Miner*>(worker))
        {
            count++;
        }
    }

    return count;
}

bool Kingdom::recruitMiner()
{
    if(getFreePopulation() <= 0)
    {
        return false;
    }

    if(getMinerCount() >= getQuarryCount())
    {
        return false;
    }

    workers.push_back(new Miner());

    return true;
}


int Kingdom::getWorkerCount() const
{
    return workers.size();
}

int Kingdom::getFreePopulation() const
{
    return population - workers.size();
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