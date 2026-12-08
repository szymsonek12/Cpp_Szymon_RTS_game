#ifndef QUARRY_H
#define QUARRY_H

#include "Building.h"

class Quarry : public Building
{
public:
    Quarry();

    int produce() override;
};

#endif // QUARRY_H