#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 7;
    int arr[n] = {1, 1, 2, 3, 3, 4, 4};
    int xorr = 0;
    for(int i = 0; i < n; i++){
        xorr = xorr ^ arr[i];
    }
    cout << xorr;
}

// TC = O(N)
// SC = O(1)