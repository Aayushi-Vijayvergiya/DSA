#include <bits/stdc++.h>
using namespace std;

int main(){
    
    vector<int> arr = {2, 3, 5, 9, 11, 11};
    int n = arr.size();
    for(int i = 1; i < n; i++){
        if(arr[i] >= arr[i - 1]){

        }
        else{
            cout << false;
        }
    }
    cout << true;
}

// TC = O(N)