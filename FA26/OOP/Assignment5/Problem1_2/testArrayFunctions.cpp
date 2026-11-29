#include "ArrayFunctions.h"


int main(void) {
    int i_array[] = {1, 3, -3, 80};
    double d_array[] = {1.57, 3.14159, -360, 0};
    string s_array[] = {"abcd", "ab", "Adad", "Cat"};  

    int i1[] = {1, 4, -2};
    int i2[] = {7, 5};
    int i3[] = {4, 9};
    double d1[] = {-2.5, 1.5};
    double d2[] = {3.0, 2.0};
    double d3[] = {4.0, 1.0};
    string s1[] = {"ant", "cat"};
    string s2[] = {"dog", "zebra"};
    string s3[] = {"bat", "yak"};

    cout << "Min int: " << getMin(i_array, 4) << "\nMin Double: " << getMin(d_array, 4) << "\nString Min: " << getMin(s_array, 4) << endl;

    cout << boolalpha << "Int greater: " << isGreater(i1, i2, 3, 2) << "\nInt equal: " << isGreater(i1, i3, 3, 2) << "\nDouble greater: " << isGreater(d1, d2, 2, 2) << "\nDouble overlap: " << isGreater(d1, d3, 2, 2) << "\nString greater: " << isGreater(s1, s2, 2, 2) << "\nString overlap: " << isGreater(s1, s3, 2, 2) << endl;
}