#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<int> arr = {2, 0, 1, 3, 0, 4, 0, 0, 5, 3, 1, 8};
    int n = arr.size();
    int j = -1;
    for(int i = 0; i < n; i++){
        if(arr[i] == 0){
            j = i;
            break;
        }
    }
    for(int i = j + 1; i < n; i++){
        if(arr[i] != 0){
            swap(arr[i], arr[j]);
            j++;
        }
    }

    for(int i = 0; i < n; i++){
        cout << arr[i] << endl;
    }
}

// TC = O(N)
// SC = O(1)