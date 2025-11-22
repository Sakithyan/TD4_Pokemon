//
// Created by sraga on 22/11/2025.
//

#ifndef ENERGYCARD_H
#define ENERGYCARD_H

#include "Card.h"
#include <string>
using namespace std;

class EnergyCard : public Card {
private:
    string energyType;

public:
    EnergyCard(const string& type);
    void displayInfo() const override;
    const string& getType() const { return energyType; }
};

#endif // ENERGY_CARD_H