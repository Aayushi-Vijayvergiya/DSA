#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 5;
    int arr[n-1] = {1, 2, 4, 5};
    int xor1 = 0;
    int xor2 = 0;
    for(int i = 0; i < n-1; i++){
        xor2 = xor2 ^ arr[i];
        xor1 = xor1 ^ (i+1);
    }
    xor1 = xor1 ^ n;
    cout << (xor1 ^ xor2);
    return 0;
}

// TC = O(N)
// SC = O(1)