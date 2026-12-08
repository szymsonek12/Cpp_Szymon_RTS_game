#ifndef FARM_H
#define FARM_H

#include "Building.h"

/*
Vereiste 4: useful and correct inheritance (explain why)
Farm erft van Building omdat een farm een specifiek type gebouw is.
Daardoor kan gemeenschappelijke functionaliteit hergebruikt worden.
*/
class Farm : public Building
{
public:
    Farm();

    int produce() override;
};

#endif // FARM_H