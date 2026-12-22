#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2, 2, 3, 3, 1, 2, 2};
    int n = arr.size();
    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = 0; j < n; j++){
            if(arr[j] == arr[i]){
                count++;
            }
        }
        if(count > n/2){
            cout << arr[i];
            return 0;
        }
    }
}

// TC = O(N^2)
// SC = O(1)