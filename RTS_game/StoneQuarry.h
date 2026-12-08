#ifndef QUARRY_H
#define QUARRY_H

#include "Building.h"

class Quarry : public Building
{
public:
    Quarry();

    void produce(Kingdom& kingdom) override;
};

#endif // QUARRY_H