#include "LumberCamp.h"
#include "Kingdom.h"

LumberCamp::LumberCamp()
    : Building("Lumber Camp", 120)
{
}

void LumberCamp::produce(Kingdom& kingdom)
{
    kingdom.addWood(15);
}