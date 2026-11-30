#ifndef EQUIPMENT_H
#define EQUIPMENT_H

#include <iostream>
#include <string>
#include <random>
using namespace std;

class Equipment {
    protected:
        int damage_range[2], optimal_range[2], crit_mod, tier;
        mt19937 gen_;
        uniform_int_distribution<int> distrib_;
    public:
        Equipment() : Equipment(0) {}
        Equipment(int tier) : damage_range{3 + 2 * tier, 5 + 2 * tier},
                       optimal_range{0, 0}, crit_mod(0), tier(tier),
                       gen_(random_device{}()),
                       distrib_(damage_range[0], damage_range[1]) {}
};

class XCOMRifle : public Equipment {
    public:
        XCOMRifle(int tier) : Equipment(tier) {}
        
        int damage_report() {
            return distrib_(gen_);
        }
};

#endif