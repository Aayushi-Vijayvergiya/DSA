#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 5;
    int sum1 = n*(n+1)/2;
    int sum2 = 0;
    int arr[n-1] = {1, 2, 4, 5};
    for(int i = 0; i < n-1; i++){
        sum2 += arr[i];
    }
    cout << (sum1 - sum2);
    return 0;
}

// TC = O(N)
// SC = O(1)