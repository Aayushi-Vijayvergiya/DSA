#include <bits/stdc++.h>
using namespace std;

int main(){
    int index = -1;
    vector<int> arr = {2, 1, 5, 4, 3, 0, 0};
    int n = arr.size();
    // O(N)
    for(int i = n-2; i >= 0; i--){
        if(arr[i] < arr[i+1]){
            index = i;
            break;
        }
    }
    if(index == -1){
        reverse(arr.begin(), arr.end());
    }
    // O(N)
    else{
        for(int i = n-1; i > index; i--){
            if(arr[i] > arr[index]){
               swap(arr[i], arr[index]);
               break;
            }
        }
        // O(N)
        reverse(arr.begin() + index + 1, arr.end());
    }
    for(int i = 0; i < n; i++){
        cout << arr[i] << endl;
    }
    return 0;

} 

// TC = O(3N)
// SC = O(1)