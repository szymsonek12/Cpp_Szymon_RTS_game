#ifndef BUILDING_H
#define BUILDING_H

#include <QString>

/*
Vereiste 7: useful and correct base class
Building is de basisklasse waarvan alle gebouwtypes erven.
Daardoor kunnen alle gebouwen op een uniforme manier behandeld worden.

Vereiste 8: useful and correct abstract base class
Building is abstract omdat een algemeen gebouw niet bestaat
in het kingdom. Enkel concrete gebouwen zoals Farm, House,
LumberCamp en Quarry mogen aangemaakt worden.
*/
class Building
{
protected:
    QString name;
    int cost;

public:
    /*
    Vereiste 2: useful and correct abstraction (explain why)
    Building abstraheert het concept van een gebouw in het kingdom.
    De concrete implementatie wordt overgelaten aan afgeleide klassen
    zoals Farm, House, Quarry en LumberCamp.
    */
    Building(const QString& name, int cost);

    virtual ~Building() = default;
    /*
    Vereiste 9: useful and correct virtual function
    Elk gebouw voert productie anders uit. Dankzij deze virtual functie
    kan elke afgeleide klasse haar eigen productiegedrag implementeren.
    */
    virtual int produce() = 0;

    QString getName() const;
};

#endif // BUILDING_H