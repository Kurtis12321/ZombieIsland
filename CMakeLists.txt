cmake_minimum_required(VERSION 3.20)
project(zombieisland)

set(CMAKE_CXX_STANDARD 14)

include_directories(ZombieIsland)

add_executable(zombieisland
        ZombieIsland/console.cpp
        ZombieIsland/console.h
        ZombieIsland/GameGrid.cpp
        ZombieIsland/GameGrid.h
        ZombieIsland/GridElement.cpp
        ZombieIsland/GridElement.h
        ZombieIsland/includes.h
        ZombieIsland/Main.cpp
        ZombieIsland/Player.cpp
        ZombieIsland/Player.h ZombieIsland/Zombie.cpp ZombieIsland/Zombie.h ZombieIsland/Trap.cpp ZombieIsland/Trap.h)
