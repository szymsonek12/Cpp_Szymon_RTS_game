#include "StoneQuarry.h"

Quarry::Quarry()
    : Building("Quarry", 150)
{
}

int Quarry::produce()
{
    return 10;
}