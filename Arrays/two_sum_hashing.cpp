#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2, 6, 5, 8, 11};
    map<int, int> mpp;
    int n = arr.size();
    int target = 14;
    for(int i = 0; i < n; i++){
        int num = arr[i];
        int other = target - num;
        if(mpp.find(other) != mpp.end()){
            cout << mpp[other] << " " << i;
        }
        mpp[num] = i;
    }
    return 0;
}

// TC = O(NlogN)
// SC = O(N)