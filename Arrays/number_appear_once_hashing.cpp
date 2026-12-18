#include <bits/stdc++.h>
using namespace std;
int main(){
    int n = 7;
    int arr[n] = {1, 1, 2, 3, 3, 4, 4};
    int maxi = arr[0];
    for(int i = 0; i < n; i++){
        maxi = max(maxi, arr[i]);
    }
    int hash[maxi+1] = {0};
    for(int i = 0; i < n; i++){
        hash[arr[i]]++;
    }
    for(int i = 0; i < n; i++){
        if(hash[arr[i]] == 1){
            cout << arr[i];
        }
    }
}

// TC = O(3N)
// SC = O(maxi)