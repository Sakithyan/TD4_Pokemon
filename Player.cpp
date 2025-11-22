//
// Created by sraga on 22/11/2025.
//

#include "Player.h"
#include <iostream>

Player::Player(const string& name) : playerName(name) {}

Player::~Player() {
    for (CardPtr card : benchCards) {
        delete card;
    }
}

void Player::addCardToBench(CardPtr card) {
    benchCards.push_back(card);
}

void Player::activatePokemonCard(int benchIndex) {
    if (benchIndex < 0 || benchIndex >= benchCards.size()) return;

    PokemonCard* pCard = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);
    if (!pCard) return;

    if (actionCards.empty()) {
        actionCards.push_back(pCard);
    } else {
        actionCards[0] = pCard;
    }

    cout << playerName << " is activating a Pokemon Card: " << pCard->getPokemonName() << endl;
}

void Player::attachEnergyCard(int actionIndex, int benchIndex) {
    if (actionIndex < 0 || actionIndex >= actionCards.size() || benchIndex < 0 || benchIndex >= benchCards.size()) return;

    PokemonCard* activePokemon = actionCards[actionIndex];
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);

    if (!energy) return;

    activePokemon->attachEnergy(1);


    cout << playerName << " is attaching Energy Card of type " << energy->getType()
              << " to the Pokemon " << activePokemon->getPokemonName() << endl;

    delete benchCards[benchIndex];
    benchCards.erase(benchCards.begin() + benchIndex);
}

void Player::useTrainer(int benchIndex) {
    if (benchIndex < 0 || benchIndex >= benchCards.size()) return;

    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);
    if (!trainer) return;


    cout << playerName << " is using the Trainer Card to \"" << trainer->getEffect() << "\"" << endl;

    if (trainer->getEffect() == "heal all your action pokemon") {
        for (PokemonCard* pCard : actionCards) {
            int healAmount = pCard->getMaxHP() - pCard->getCurrentHP();
            if (healAmount > 0) {
                pCard->takeDamage(-healAmount);
            }
        }
    }

    delete benchCards[benchIndex];
    benchCards.erase(benchCards.begin() + benchIndex);
}

int Player::attack(int attackerActionIndex, int attackIndex, Player& targetPlayer, int targetActionIndex) {
    if (attackerActionIndex < 0 || attackerActionIndex >= actionCards.size()) return 0;

    PokemonCard* attacker = actionCards[attackerActionIndex];

    if (attackIndex < 0 || attackIndex >= attacker->attacks.size()) return 0;

    const Attack& attackInfo = attacker->attacks[attackIndex];

    if (attacker->currentEnergyStorage < attackInfo.attackCost) {
        cout << attacker->getPokemonName() << " n'a pas assez d'energie ("
                  << attacker->currentEnergyStorage << "/" << attackInfo.attackCost << ")!" << endl;
        return 0;
    }


    PokemonCard* target = targetPlayer.actionCards[targetActionIndex];
    cout << attacker->getPokemonName()
         << " attacking " << targetPlayer.getName() << "'s Pokemon " << target->getPokemonName()
         << " with the Pokemon " << attacker->getPokemonName()
         << " with its attack: " << attackInfo.attackDescription << endl;

    int damage = attackInfo.attackDamage;
    targetPlayer.takeAttackDamage(targetActionIndex, damage);

    return damage;
}

void Player::takeAttackDamage(int actionIndex, int damage) {
    if (actionIndex >= 0 && actionIndex < actionCards.size()) {
        PokemonCard* target = actionCards[actionIndex];


        cout << "Reducing " << damage << " from " << target->getPokemonName() << "'s HP" << endl;

        target->takeDamage(damage);


        if (target->getCurrentHP() > 0) {
            cout << "Pokemon " << target->getPokemonName() << " is still alive" << endl;
        }
    }
}


void Player::displayBench() const {
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (CardPtr card : benchCards) {
        card->displayInfo();
    }
}

void Player::displayAction() const {
    cout << "Action cards for Player " << playerName << ":" << endl;
    if (!actionCards.empty()) {
        actionCards[0]->displayInfo();
    }
}