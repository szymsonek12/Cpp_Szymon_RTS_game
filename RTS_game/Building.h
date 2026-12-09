#ifndef BUILDING_H
#define BUILDING_H

#include <QString>

class Kingdom;

/*
Vereiste 7: useful and correct base class
Building is de basisklasse waarvan alle gebouwtypes erven.
Daardoor kunnen alle gebouwen op een uniforme manier behandeld worden.
*/
class Building
{
protected:
    QString name;
    int cost;

public:

    Building(const QString& name, int cost);

    virtual ~Building() = default;

    /*
    Vereiste 9: useful and correct virtual function
    Elk gebouw beïnvloedt het kingdom op een andere manier.
    */
    virtual void produce(Kingdom& kingdom) = 0;

    QString getName() const;
};

#endif // BUILDING_H