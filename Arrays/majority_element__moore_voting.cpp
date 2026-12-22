#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {7, 7, 5, 7, 5, 1, 5, 7, 5, 5, 7, 7, 5, 5, 5, 5};
    int n = arr.size();
    int count = 0;
    int element;
    for(int i = 0; i < n; i++){
        // assign
        if(count == 0){
            count = 1;
            element = arr[i];
        }
        else if(arr[i] == element){
            count++;
        }
        else{
            count--;
        }
    }
    
    // verify
    int count1 = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] == element){
            count1++;
        }
        if(count1 > n/2){
            cout << element;
        }
    }
    return 0;
}

// TC = O(2N)
// SC = O(1)