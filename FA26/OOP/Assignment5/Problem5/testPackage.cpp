#include "package.h"
#include "twoDayPackage.h"
#include "overnightPackage.h"

int main(void) {
    Package p1("John Smith", "1020 Orange St", "Lakeland",
               "FL", 33111, 10.5, 0.4);
    TwoDayPackage p2("Bob George", "21 Pine Rd", "Cambridge",
                     "MA", 44444, 10.5, 0.65, 2.0);
    OvernightPackage p3("Don Kelly", "9 Main St", "Denver",
                        "CO", 66666, 12.25, 0.7, 0.25);

    p1.printPackageInfo();
    p2.printPackageInfo();
    p3.printPackageInfo();

    cout << "Validation tests:\n";
    p1.setWeight(-1);
    cout << "p1 cost after invalid weight: $" << p1.calculateCost() << '\n';

    p1.setWeight(10.5);
    p1.setCostPerOunce(0);
    cout << "p1 cost after invalid cost per ounce: $"
         << p1.calculateCost() << '\n';

    p2.setFlatFee(-1);
    cout << "p2 cost after invalid flat fee: $" << p2.calculateCost() << '\n';

    p3.setOvernightFeePerOunce(0);
    cout << "p3 cost after invalid overnight fee: $"
         << p3.calculateCost() << '\n';
}