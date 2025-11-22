//
// Created by sraga on 22/11/2025.
//

#include "PokemonCard.h"
#include <iostream>

PokemonCard::PokemonCard(
    const string& cardName, const string& energyType, const string& familyName,
    int evolutionLevel, int maxHP,
    int attackCost1, const string& description1, int damage1,
    int attackCost2, const string& description2, int damage2
) :
    Card(cardName), pokemonName(cardName), energyType(energyType), familyName(familyName),
    evolutionLevel(evolutionLevel), maxHP(maxHP), currentHP(maxHP), currentEnergyStorage(0)
{
    attacks.push_back({description1, damage1, attackCost1});
    attacks.push_back({description2, damage2, attackCost2});
}

void PokemonCard::displayInfo() const {
    cout << "Pokemon Card - Name: " << pokemonName
         << ", Type: " << energyType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName << ", HP: " << currentHP << "\"" << endl;

    cout << "Attacks:" << endl;

    for (size_t i = 0; i < attacks.size(); ++i) {
        const Attack& currentAttack = attacks[i];

        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << currentAttack.attackCost << endl;
        cout << "Attack current energy storage: " << currentEnergyStorage << endl;
        cout << "Attack description: " << currentAttack.attackDescription << endl;
        cout << "Attack damage: " << currentAttack.attackDamage << endl;
    }
    if (attacks.size() == 2) {
        cout << "Only 2 attacks exist." << endl;
    }
}

void PokemonCard::attachEnergy(int amount) {
    currentEnergyStorage += amount;
}

void PokemonCard::takeDamage(int damage) {
    currentHP -= damage;
    if (currentHP < 0) {
        currentHP = 0;
    }
}