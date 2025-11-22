//
// Created by sraga on 22/11/2025.
//

#include "TrainerCard.h"
#include <iostream>

TrainerCard::TrainerCard(const string& cardName, const string& effect)
    : Card(cardName), trainerEffect(effect) {}

void TrainerCard::displayInfo() const {
    cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << endl;
}