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

//exception handling

int quotient(int n1, int n2) {
    if(n2==0)
        throw n2;
    return n1/n2;
}

void displayArea(double radius) {
    if(radius<0)
        throw radius;
    cout << "Area = " << radius*radius*3.14159;
}

int main(void) {
    int n1, n2;
    cin >> n1 >> n2;
    try {
        /*if(n2==0)
            throw n2; //ends the try like a return and skips to catch*/
        cout << endl <<  quotient(n1, n2) <<  endl;
        displayArea(n2);
    }
    catch(int e) {
        cout << endl << "ZeroDivisionError" << endl;
    }
    catch (double r) {
       cout << "Radius must be >=0" << endl;
    }
    cout << "Execution Continues" << endl;
    
}