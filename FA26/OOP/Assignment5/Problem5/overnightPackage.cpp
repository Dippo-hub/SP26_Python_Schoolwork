#include "overnightPackage.h"

OvernightPackage::OvernightPackage(const string& _n, const string& _a, const string& _c,
    const string& _s, int _z, double _w, double cost, double fee) : Package(_n, _a, _c, _s, _z, _w, cost),
      overnightFeePerOunce(fee) {}

    void OvernightPackage::setOvernightFeePerOunce(double fee) {
        if(fee>0)
            overnightFeePerOunce=fee;
        else {
            cerr << "Invalid overnight fee per ounce; setting fee to 0.\n";
            overnightFeePerOunce=0;
        }
    }
    double OvernightPackage::calculateCost() const {
        return weight * (costPerOunce + overnightFeePerOunce);
    }

    string OvernightPackage::packageType() const {
        return "Overnight Package";
    }