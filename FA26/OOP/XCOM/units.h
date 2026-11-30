#ifndef UNITS_H
#define UNITS_H

#include <iostream>
#include <random>
#include "equipment.h"
using namespace std;

class Unit {
    protected:
        int health, aim, defense, mobility, force, max_health, pX, pY;
        Equipment primary, secondary, utility[2];
};

#endif