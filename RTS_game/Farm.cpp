#include "Farm.h"
#include "Kingdom.h"

Farm::Farm()
    : Building("Farm", 100)
{
}

void Farm::produce(Kingdom& kingdom)
{
    kingdom.addFood(10);
}