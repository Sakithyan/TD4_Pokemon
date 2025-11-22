//
// Created by sraga on 22/11/2025.
//

#ifndef TRAINERCARD_H
#define TRAINERCARD_H

#include "Card.h"
#include <string>
using namespace std;

class TrainerCard : public Card {
private:
    string trainerEffect;

public:
    TrainerCard(const string& cardName, const string& effect);
    void displayInfo() const override;
    const string& getEffect() const { return trainerEffect; }
};

#endif