cmake_minimum_required(VERSION 4.0)
project(TD4_Pokemon)

set(CMAKE_CXX_STANDARD 20)

add_executable(TD4_Pokemon main.cpp
        Card.h
        PokemonCard.cpp
        PokemonCard.h
        EnergyCard.cpp
        EnergyCard.h
        TrainerCard.cpp
        TrainerCard.h
        Player.cpp
        Player.h)
