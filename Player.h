//
// Created by sraga on 22/11/2025.
//

#ifndef PLAYER_H
#define PLAYER_H

#include <vector>
#include <string>
#include <iostream>
#include "Card.h"
#include "PokemonCard.h"
#include "EnergyCard.h"
#include "TrainerCard.h"
using namespace std;

using CardPtr = Card*;
using PokemonCardPtr = PokemonCard*;

class Player {
private:
    string playerName;
    vector<CardPtr> benchCards;
    vector<PokemonCardPtr> actionCards;

public:
    Player(const string& name);
    ~Player();

    void addCardToBench(CardPtr card);
    void activatePokemonCard(int benchIndex);

    void attachEnergyCard(int actionIndex, int benchIndex);


    int attack(int attackerActionIndex, int attackIndex, Player& targetPlayer, int targetActionIndex);
    void takeAttackDamage(int actionIndex, int damage);
    void useTrainer(int benchIndex);

    void displayBench() const;
    void displayAction() const;

    const string& getName() const { return playerName; }
};

#endif