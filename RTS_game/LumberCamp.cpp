#include "LumberCamp.h"

LumberCamp::LumberCamp()
    : Building("Lumber Camp", 120)
{
}

int LumberCamp::produce()
{
    return 15;
}