#include <iostream>
#include <vector>
#include "SortingCopy.h"
using namespace std;
//MADE FILE TO LEARN/TRACK DOWN QUICKSORT RECURSIVE FUNCTIONS

void SortingCopy::Quicksort_midpointCL(int numbers[], int i, int k){
    if(i >= k){
        return;
    }

    int j = Partition(numbers, i, k);
    Quicksort_midpointCL(numbers, i, j);
    Quicksort_midpointCL(numbers, j+1, k);
}

void SortingCopy::Quicksort_medianOfThreeCL(int numbers[], int i, int k){
     if(i >= k){
        return;
    }

    int j = PartitionMOT(numbers, i, k);

    Quicksort_medianOfThreeCL(numbers, i, j);
    Quicksort_medianOfThreeCL(numbers, j+1, k);
}

int SortingCopy::Partition(int numbers[], int i, int k){
    int l; //low
    int h; //high
    int midpoint;
    int pivot;
    int temp;
    bool done;

    midpoint = (i+k)/2;
    pivot = numbers[midpoint];
    cout << "Pivot: " << pivot << endl;

    done = false;
    l = i;
    h = k;

    while(done == false){
        while(numbers[l] < pivot){
            ++l;
        }
        while(pivot < numbers[h]){
            --h;
        }

        if(l >= h){
            cout << "Done l: " << numbers[l] << ", h: " <<  numbers[h] << endl;
            done = true;
        }
        else{
            cout << "Swap l: " << numbers[l] << ", h: " << numbers[h] << endl;
            temp = numbers[l];
            numbers[l] = numbers[h];
            numbers[h] = temp;

            ++l;
            --h;
        }
    }

    return h;
}


int SortingCopy::PartitionMOT(int numbers[], int i, int k){
    int l; //low
    int h; //high

    int midpoint;
    int median;
    int pivot;
    int temp;
    bool done;

   int first = numbers[i];
   int mid = numbers[(i+k)/2];
   int last = numbers[k];


    int values[3] = {first, mid, last};
    SortingCopy three;
    median = three.getMedian(values);
    
    if(median == first){
        pivot = numbers[i];
    }
    else if(median == mid){
        pivot = numbers[(i+k)/2];
    }
    else if(median == last){
        pivot = numbers[k];
    }

    done = false;
    l = i;
    h = k;

    while(done == false){
        while(numbers[l] < pivot){
            ++l;
        }
        while(pivot < numbers[h]){
            --h;
        }

        if(l >= h){
            done = true;
        }
        else{
            temp = numbers[l];
            numbers[l] = numbers[h];
            numbers[h] = temp;

            ++l;
            --h;
        }
    }

    return h;
}


int SortingCopy::getMedian(int numbers[]){ //for quicksort_medianofthree
    int first = numbers[0];
    int mid = numbers[1];
    int last = numbers[2];
    int median = 0;

    if(last >= first && last >= mid){
        return max(first, mid);
    }
    else if(mid >= first && mid >= last){
        return max(last, first);
    }
    else if(first >= last && first>= mid){
        return max(last, mid);
    }

}
