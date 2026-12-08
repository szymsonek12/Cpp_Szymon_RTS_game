#ifndef KINGDOM_H
#define KINGDOM_H

#include <vector>

class Building;

class Kingdom
{
private:

    /*
    Vereiste 3: useful and correct encapsulation (explain why)
    Resources zijn private zodat ze enkel via de functies van Kingdom
    gewijzigd kunnen worden. Hierdoor blijft de speltoestand geldig
    en wordt ongecontroleerde toegang vermeden.
    */
    int gold;
    int food;
    int wood;
    int stone;

    int population;
    int maxPopulation;

    /*
    Vereiste 6: useful and correct object composition (explain why)
    Een Kingdom bevat meerdere gebouwen die samen het koninkrijk vormen.
    */
    std::vector<Building*> buildings;

public:
    Kingdom();
    ~Kingdom();

    void addBuilding(Building* building);

    void nextDay();

    bool buildFarm();
    bool buildHouse();
    bool buildLumberCamp();
    bool buildQuarry();

    int getBuildingCount() const;

    int getGold() const;
    int getFood() const;
    int getWood() const;
    int getStone() const;

    int getPopulation() const;
    int getMaxPopulation() const;

    void addGold(int amount);
    void addFood(int amount);
    void addWood(int amount);
    void addStone(int amount);

    void addPopulation(int amount);
    void addMaxPopulation(int amount);
};

#endif // KINGDOM_H