#include <iostream>
#include <string>
using namespace std;

//super classes
//include header and cpp

class Shape {
    protected:    
        double area, perimeter;
        string color;
        bool filled;

};

class Circle: public Shape {
    private:
        double radius;
    public:
        Circle();
        Circle(double r);
        Circle(string c, double r, bool f);
};