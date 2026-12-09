#ifndef KINGDOM_H
#define KINGDOM_H

#include <vector>

class Building;

class Worker;

class Kingdom
{
/*
Vereiste 3: useful and correct encapsulation (explain why)
Resources zoals gold, food, wood, stone en population zijn private.
Daardoor kan de toestand van het kingdom enkel gecontroleerd gewijzigd
worden via functies van Kingdom.
*/
private:

    int gold;
    int food;
    int wood;
    int stone;

    int population;
    int maxPopulation;

    void addWorker(Worker* worker);

    std::vector<Building*> buildings;

    /*
    Vereiste 6: useful and correct object composition (explain why)
    Een Kingdom bevat workers die deel uitmaken van het koninkrijk.
    De workers worden door Kingdom beheerd en vormen samen de bevolking
    van het koninkrijk.
    */
    std::vector<Worker*> workers;

public:
    Kingdom();
    ~Kingdom();

    void addBuilding(Building* building);

    void nextDay();

    void addGold(int amount);
    void addFood(int amount);
    void addWood(int amount);
    void addStone(int amount);

    void addPopulation(int amount);
    void addMaxPopulation(int amount);

    bool buildFarm();
    bool buildHouse();
    bool buildLumberCamp();
    bool buildQuarry();

    bool recruitFarmer();
    bool recruitLumberjack();
    bool recruitMiner();

    int getFarmCount() const;
    int getLumberCampCount() const;
    int getQuarryCount() const;
    int getBuildingCount() const;

    int getGold() const;
    int getFood() const;
    int getWood() const;
    int getStone() const;

    int getPopulation() const;
    int getMaxPopulation() const;

    int getFarmerCount() const;
    int getLumberjackCount() const;
    int getMinerCount() const;
    int getWorkerCount() const;
    int getFreePopulation() const;

};

#endif // KINGDOM_H