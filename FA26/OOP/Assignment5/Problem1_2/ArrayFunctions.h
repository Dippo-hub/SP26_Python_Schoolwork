#ifndef ARRAYFUNCTIONS_H
#define ARRAYFUNCTIONS_H

#include <iostream>
#include <string>
using namespace std;

template <typename T>
T getMin(const T arr[], int size) {
    T min = arr[0];
    for(int i=0; i<size; i++) {
        if(arr[i]<min)
            min = arr[i];
    }
    return min;
}

template <typename T>
T getMax(const T arr[], int size) {
    T max = arr[0];
    for(int i=0; i<size; i++) {
        if(arr[i]>max)
            max = arr[i];
    }
    return max;
}

template <typename T>
bool isGreater(const T arr1[], const T arr2[], int size1, int size2) {
    T maxArr1 = getMax(arr1, size1);
    T minArr2 = getMin(arr2, size2);
    if(maxArr1 < minArr2)
        return true;
    return false;
}

#endif