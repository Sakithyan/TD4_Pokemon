//
// Created by sraga on 22/11/2025.
//

#ifndef POKEMONCARD_H
#define POKEMONCARD_H

#include "Card.h"
#include <vector>
#include <string>
using namespace std;


struct Attack {
    string attackDescription;
    int attackDamage;
    int attackCost;
};

class PokemonCard : public Card {
private:
    string pokemonName;
    string energyType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int currentHP;
    vector<Attack> attacks;
    int currentEnergyStorage;

public:
    PokemonCard(
        const string& cardName, const string& energyType, const string& familyName,
        int evolutionLevel, int maxHP,
        int attackCost1, const string& description1, int damage1,
        int attackCost2, const string& description2, int damage2
    );

    void displayInfo() const override;
    void attachEnergy(int amount);
    void takeDamage(int damage);


    const string& getPokemonName() const { return pokemonName; }
    int getMaxHP() const { return maxHP; }
    int getCurrentHP() const { return currentHP; }


    friend class Player;
};
#endif