#include "Farm.h"

Farm::Farm()
    : Building("Farm", 100)
{
}

int Farm::produce()
{
    return 10;
}