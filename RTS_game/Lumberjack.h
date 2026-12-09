#ifndef LUMBERJACK_H
#define LUMBERJACK_H

#include "Worker.h"

class Lumberjack : public Worker
{
public:
    void work(Kingdom& kingdom) override;
};

#endif // LUMBERJACK_H