#ifndef WORKER_H
#define WORKER_H

class Kingdom;

/*
Vereiste 2: useful and correct abstraction (explain why)
Worker abstraheert het concept van een inwoner die een taak uitvoert.
Concrete beroepen zoals Farmer, Lumberjack en Miner implementeren zelf
hoe zij resources produceren voor het kingdom.
*/
/*
Vereiste 8: useful and correct abstract base class
Worker is abstract omdat een algemene worker niet bestaat.
Enkel concrete workertypes zoals Farmer, Lumberjack en Miner
mogen effectief aangemaakt worden.
*/
class Worker
{
public:
    virtual ~Worker() = default;

    virtual void work(Kingdom& kingdom) = 0;
};

#endif