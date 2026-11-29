#ifndef OVERNIGHTPACKAGE_H
#define OVERNIGHTPACKAGE_H

#include "package.h"

class OvernightPackage : public Package {
    private: double overnightFeePerOunce;
    public:
    OvernightPackage(const string& _n, const string& _a, const string& _c,
    const string& _s, int _z, double _w, double cost, double fee);
    void setOvernightFeePerOunce(double fee);
    double calculateCost() const override;
    string packageType() const override;
};

#endif