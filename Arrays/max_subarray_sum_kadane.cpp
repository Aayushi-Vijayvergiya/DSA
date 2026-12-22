#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<long long> arr = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = arr.size();
    int maxi = LONG_MIN;
    int sum = 0;
    // indexes of max sum subarray
    int ansStart = -1;
    int ansEnd = -1;
    int start = -1;

    for(int i = 0; i < n; i++){
        if(sum == 0){
            start = i;
        }
        sum += arr[i];
        if(sum > maxi){
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }
        if(sum < 0){
            sum = 0;
        }
    }
    cout << maxi;
}

// TC = O(N)
// SC = O(1)
