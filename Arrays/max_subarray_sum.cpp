#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<long long> arr = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = arr.size();
    int maxi = LONG_MIN;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            int sum = 0;
            for(int k = i; k < j; k++){
                sum += arr[k];
            }
            maxi = max(sum, maxi);
        }
    }
    cout << maxi;
}

// TC = O(N^3)
// SC = O(1)