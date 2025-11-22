//
// Created by sraga on 22/11/2025.
//

#include "Energycard.h"
#include <iostream>

EnergyCard::EnergyCard(const string& type)
    : Card("Energy"), energyType(type) {}

void EnergyCard::displayInfo() const {
    cout << "Carte Energie de type: " << energyType << endl;
}
