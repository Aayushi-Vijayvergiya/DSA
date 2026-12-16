#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 6;
    int arr[n] = {1, 1, 2, 2, 2, 3, 3};
    int i = 0;
    for(int j = 1; j < n; j++){
        if(arr[j] != arr[i]){
            arr[i + 1] = arr[j];
            i++;
        }      
    }

    for(int k = 0; k < i+1; k++){
        cout << arr[k] << endl;
    }
    return i+1;
}

// TC = O(N)
// SC = O(1)