#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2, 6, 5, 8, 7};
    int n = arr.size();
    int target = 14;
    for(int i = 0; i < n; i++){
        for(int j = i+1; j < n; j++){
            if(arr[i] + arr[j] == target){
                cout << i << j;
            }
        }
    }
}

// TC = O(N^2)
// SC = O(1)