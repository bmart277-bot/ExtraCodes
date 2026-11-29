#include <iostream>
#include <ctime>
#include <random>
#include "SortingCopy.h"
using namespace std;

const int NUMBERS_SIZE = 10;

int getRandInt(int low, int high){
    return low + rand() % (high - low + 1);
}

void fillArrays(int arr1[], int arr2[], int arr3[]){
      srand(532525);
    for(int i = 0; i < NUMBERS_SIZE; ++i){
        arr1[i] = getRandInt(0, NUMBERS_SIZE);
        arr2[i] = arr1[i];
        arr3[i] = arr1[i];
    }
}

void Quicksort_midpointC(int numbers[], int i, int k){
    SortingCopy testArray;
    testArray.Quicksort_midpointCL(numbers, i, k);
}

void Quicksort_medianOfThreeC(int numbers[], int i, int k){
    SortingCopy testArray;
    testArray.Quicksort_medianOfThreeCL(numbers, i, k);
}

int main(){
int arr1[NUMBERS_SIZE];
int arr2[NUMBERS_SIZE];
int arr3[NUMBERS_SIZE];
fillArrays(arr1, arr2, arr3);

cout << "BEGINNING ARRAY: " << endl;
for(int i = 0; i < NUMBERS_SIZE; ++i){
    cout << arr1[i] << " ";
}
cout << endl;

Quicksort_midpointC(arr1, 0, NUMBERS_SIZE-1);

cout << "FINAL ARRAY: " << endl;
for(int i = 0; i < NUMBERS_SIZE; ++i){
    cout << arr1[i] << " ";
}

    return 0;
}
