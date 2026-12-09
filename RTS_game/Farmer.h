#ifndef FARMER_H
#define FARMER_H

#include "Worker.h"

class Farmer : public Worker
{
public:
    void work(Kingdom& kingdom) override;
};

#endif