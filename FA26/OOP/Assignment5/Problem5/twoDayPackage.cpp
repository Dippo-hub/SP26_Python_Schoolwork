#include "twoDayPackage.h"

TwoDayPackage::TwoDayPackage(
    const string& _n, const string& _a, const string& _c,
    const string& _s, int _z, double _w, double cost, double fee)
    : Package(_n, _a, _c, _s, _z, _w, cost),
      flatFee(fee) {}

void TwoDayPackage::setFlatFee(double fee) {
    if (fee > 0)
        flatFee=fee;
    else {
        cerr << "Invalid flat fee; setting fee to 0.\n";
        flatFee=0;
    }
}

double TwoDayPackage::calculateCost() const {
    return costPerOunce * weight + flatFee;
}

string TwoDayPackage::packageType() const {
    return "Two Day Package";
}