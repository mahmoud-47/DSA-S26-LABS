#include <iostream>
#include <cassert>
#include "solution.h"
using namespace std;

int main(){

    // Basic middle case
    int arr1[] = {1,1,2,2,3,4,4,5,5};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    assert(singleNonDuplicate(arr1, n1) == 3);

    // Single element at beginning
    int arr2[] = {0,1,1,2,2,3,3};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    assert(singleNonDuplicate(arr2, n2) == 0);

    // Single element at end
    int arr3[] = {1,1,2,2,3,3,4};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    assert(singleNonDuplicate(arr3, n3) == 4);

    // Smallest possible valid array
    int arr4[] = {7};
    int n4 = sizeof(arr4) / sizeof(arr4[0]);
    assert(singleNonDuplicate(arr4, n4) == 7);

    // Single in exact center
    int arr5[] = {1,1,2,3,3};
    int n5 = sizeof(arr5) / sizeof(arr5[0]);
    assert(singleNonDuplicate(arr5, n5) == 2);

    // Negative numbers
    int arr6[] = {-3,-3,-2,-2,-1,0,0};
    int n6 = sizeof(arr6) / sizeof(arr6[0]);
    assert(singleNonDuplicate(arr6, n6) == -1);

    // Larger pattern
    int arr7[] = {1,1,2,2,3,3,4,4,5,6,6,7,7};
    int n7 = sizeof(arr7) / sizeof(arr7[0]);
    assert(singleNonDuplicate(arr7, n7) == 5);

    cout << "All tests passed!\n";
}
