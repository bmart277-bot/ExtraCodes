#ifndef SORTINGCOPY_H
#define SORTINGCOPY_H
#include<iostream>
using namespace std;

class SortingCopy{
    public:
    void Quicksort_midpointCL(int numbers[], int i, int k);

    void Quicksort_medianOfThreeCL(int numbers[], int i, int k);

    int Partition(int numbers[], int i, int k);

    int PartitionMOT(int numbers[], int i, int k);

    int getMedian(int numbers[]);
};


#endif