#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {3, 1, -2, -5, 2, -4};
    vector<int> pos;
    vector<int> neg;
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] < 0){
            neg.push_back(arr[i]);
        }
        else{
            pos.push_back(arr[i]);
        }
    }
    for(int i = 0; i < arr.size()/2; i++){
        arr[2*i] = pos[i];
        arr[2*i + 1] = neg[i];
    }

    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << endl;
    }
}

// TC = O(3N/2)
// SC = O(N)