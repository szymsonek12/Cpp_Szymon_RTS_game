#include "House.h"
#include "Kingdom.h"

House::House()
    : Building("House", 150)
{
}

void House::produce(Kingdom&)
{
}

int House::getPopulationCapacity() const
{
    return 5;
}