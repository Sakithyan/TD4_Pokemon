//
// Created by sraga on 22/11/2025.
//

#ifndef CARD_H
#define CARD_H

#include <string>
#include <iostream>
using namespace std;

class Card {
protected:
    string cardName;

public:
    Card(const string& name) : cardName(name) {}
    virtual ~Card() = default;

    virtual void displayInfo() const = 0;

    const string& getName() const {
        return cardName;
    }
};

#endif //TD4_POKEMON_CARD_H