#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 6;
    int arr[n] = {2, 3, 5, 9, 11, 11};
    for(int i = 1; i < n; i++){
        if(arr[i] >= arr[i - 1]){

        }
        else{
            cout << false;
        }
    }
    cout << true;
}

// TC = O(N)