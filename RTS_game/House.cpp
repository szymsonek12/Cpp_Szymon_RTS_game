#include "House.h"

House::House()
    : Building("House", 150)
{
}

int House::produce()
{
    return 0;
}

int House::getPopulationCapacity() const
{
    return 5;
}