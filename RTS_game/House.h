#ifndef HOUSE_H
#define HOUSE_H

#include "Building.h"

class House : public Building
{
public:
    House();

    void produce(Kingdom& kingdom) override;

    int getPopulationCapacity() const;
};

#endif // HOUSE_H