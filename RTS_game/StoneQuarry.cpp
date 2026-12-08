#include "StoneQuarry.h"
#include "Kingdom.h"

Quarry::Quarry()
    : Building("Quarry", 150)
{
}

void Quarry::produce(Kingdom& kingdom)
{
    kingdom.addStone(10);
}