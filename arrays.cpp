#include<iostream>
using namespace std;

// Example:

// Input:
// arr = [1, 2, 2, 3, 4, 5, 1, 2]

// Possible increasing subarrays:

// [1, 2] → length 2

// [2] → length 1

// [2, 3, 4, 5] → length 4

// [1, 2] → length 2

// Output:
// 4 (because the longest has length 4)

int main(){
    int num_arr[] = {1, 2, 2, 3, 4, 5, 1, 2}; 
    int n = sizeof(num_arr)/sizeof(num_arr[0]);
    cout<<n;
    return 0;
}