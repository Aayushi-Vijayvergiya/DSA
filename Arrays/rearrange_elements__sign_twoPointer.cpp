#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {3, 1, -2, -5, 2, -4};
    int n = arr.size();
    int ans[n];
    int pos = 0;
    int neg = 1;
    for(int i = 0; i < n; i++){
        if(arr[i] < 0){
            ans[neg] = arr[i];
            neg += 2;
        }
        else{
            ans[pos] = arr[i];
            pos += 2;
        }
    }
    for(int i = 0; i < n; i++){
        cout << ans[i] << endl;
    }
}

// TC = O(N)
// SC = O(N)