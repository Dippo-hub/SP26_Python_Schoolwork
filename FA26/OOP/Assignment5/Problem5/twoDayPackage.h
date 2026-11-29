#ifndef TWODAYPACKAGE_H
#define TWODAYPACKAGE_H

#include "package.h"

class TwoDayPackage: public Package {
    private: double flatFee;
    public: 
    TwoDayPackage(const string &_n, const string &_a, const string &_c, const string &_s, int _z, double _w, double cost, double fee);

    void setFlatFee(double fee);

    double calculateCost() const override;
    string packageType() const override;

};
#endif