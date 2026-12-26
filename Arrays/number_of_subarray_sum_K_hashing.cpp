#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1, 2, 3, -3, 1, 1, 1, 4, 2, -3};
    int n = arr.size();
    int k = 3;
    map<int, int> mpp;
    mpp[0] = 1;
    int preSum = 0;
    int count = 0;
    for(int i = 0; i < n; i++){
        preSum += arr[i];
        int remove = preSum - k;
        count += mpp[remove];
        mpp[preSum] += 1;
    }
    cout << count;
    return 0;
}

// SC = O(N)
// TC = O(NlogN) -> ordered
//      O(N^2)/O(N) -> unordered