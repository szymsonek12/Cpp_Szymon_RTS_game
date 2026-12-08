#ifndef LUMBERCAMP_H
#define LUMBERCAMP_H

#include "Building.h"

class LumberCamp : public Building
{
public:
    LumberCamp();

    void produce(Kingdom& kingdom) override;
};

#endif // LUMBERCAMP_H