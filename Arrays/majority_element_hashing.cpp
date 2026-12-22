#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2, 2, 3, 3, 1, 2, 2};
    int n = arr.size();
    map<int, int> mpp;
    // NlogN
    for(int i = 0; i < n; i++){
        mpp[arr[i]]++;
    }
    // O(N)
    for(auto it : mpp){
        if(it.second > (n/2)){
            cout << it.first;
        }
    }
    return 0;
}

// TC = O(NlogN)
// SC = O(N)