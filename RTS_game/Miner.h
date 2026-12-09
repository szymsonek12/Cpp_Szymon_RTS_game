#ifndef MINER_H
#define MINER_H

#include "Worker.h"

class Miner : public Worker
{
public:
    void work(Kingdom& kingdom) override;
};

#endif // MINER_H