#ifndef PACKAGE_H
#define PACKAGE_H

#include <iostream>
using namespace std;

class Package {
    protected:
        string name, address, city, state;
        int ZIP, id;
        double weight, costPerOunce;
    private:
        static int nextID;
    public:
        Package(const string &_n, const string &_a, const string &_c, const string &_s, int _z, double _w, double cost);

        void setWeight(double _w);
        void setCostPerOunce(double cost);
        void setCost(double cost);
        void printPackageInfo() const;
        virtual double calculateCost() const;
        virtual string packageType() const;
};

#endif