#include <bits/stdc++.h>
using namespace std;

int main(){
    
    vector<int> arr = {3, 5, 2, 9, 1, 7};
    int n = arr.size();
    int largest = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    cout << "Largest Element in Array is: " << largest << endl;
}

// TC = O(N)
// SC = O(1)    
