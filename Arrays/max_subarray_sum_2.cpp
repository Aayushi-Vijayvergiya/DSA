#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<long long> arr = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = arr.size();
    int maxi = LONG_MIN;
    for(int i = 0; i < n; i++){
        int sum = 0;
        for(int j = i; j < n; j++){
            sum += arr[j];
            maxi = max(sum, maxi);
        }
    }
    cout << maxi;
}

// TC = O(N^2)
// SC = O(1)