#ifndef LUMBERCAMP_H
#define LUMBERCAMP_H

#include "Building.h"

class LumberCamp : public Building
{
public:
    LumberCamp();

    int produce() override;
};

#endif // LUMBERCAMP_H