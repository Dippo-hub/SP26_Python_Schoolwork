#include "package.h"

Package::Package(const string &_n, const string &_a, const string &_c, const string &_s, int _z, double _w, double cost) : name(_n), address(_a), city(_c), state(_s), ZIP(_z), weight(_w), costPerOunce(cost) {
    id = nextID;
    nextID++;
}
void Package::setWeight(double _w) {
    if (_w > 0)
        weight = _w;
    else {
        cerr << "Invalid weight; setting weight to 0.\n";
        weight = 0;
    }
}
void Package::setCostPerOunce(double cost) {
    if (cost > 0)
        costPerOunce = cost;
    else {
        cerr << "Invalid cost per ounce; setting cost to 0.\n";
        costPerOunce = 0;
    }
}
void Package::setCost(double cost) {
    setCostPerOunce(cost);
}
void Package::printPackageInfo() const {
    cout << packageType() << " id " << id << ":\n"
         << name << '\n'
         << address << '\n'
         << city << ", " << state << " " << ZIP << '\n'
         << "Cost: $" << calculateCost() << "\n\n";
}
double Package::calculateCost() const {
    return costPerOunce * weight;
}
string Package::packageType() const {
    return "Package";
}

int Package::nextID = 1;