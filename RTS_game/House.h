#ifndef HOUSE_H
#define HOUSE_H

#include "Building.h"

class House : public Building
{
public:
    House();

    int produce() override;

    int getPopulationCapacity() const;
};

#endif // HOUSE_H