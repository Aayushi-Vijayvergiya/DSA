#include <bits/stdc++.h>
using namespace std;

int secondLargest(int arr[], int n){
    int largest = arr[0];
    int secondLargest = INT_MIN;
    for(int i = 0; i < n; i++){
        if(arr[i] > largest){
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i] > secondLargest){
            secondLargest = arr[i];
        }
    }
    return secondLargest;
}

int secondSmallest(int arr[], int n){
    int smallest = arr[0];
    int secondSmallest = INT_MAX;
    for(int i = 0; i < n; i++){
        if(arr[i] < smallest){
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] != smallest && arr[i] < secondSmallest){
            secondSmallest = arr[i];
        }
    }
    return secondSmallest;
}

int main(){
    int n = 6;
    int arr[n] = {3, 5, 2, 9, 1, 7};
    int sLargest = secondLargest(arr, n);
    int sSmallest = secondSmallest(arr, n);
    cout << "Second Largest Element in Array is: " << sLargest << endl;
    cout << "Second Smallest Element in Array is: " << sSmallest << endl;
}

// TC = O(N)