#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2, 5, 1, 6, 7, 4};
    int n = arr.size();
    
    int largest = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }

    int secondLargest = INT_MIN;
    for(int i = 0; i < n; i++){
        if(arr[i] > secondLargest && arr[i] != largest){
            secondLargest = arr[i];
        }
    }

    cout << "Second largest element in Array is: " << secondLargest << endl;
}

// TC = O(2N)