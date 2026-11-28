cmake_minimum_required(VERSION 4.3)
project(zombies)

set(CMAKE_CXX_STANDARD 20)

add_executable(zombies main.cpp
        Organism.cpp
        Organism.h
        City.cpp
        City.h
        GameSpecs.h
        Human.cpp
        Human.h
        Zombie.cpp
        Zombie.h)
