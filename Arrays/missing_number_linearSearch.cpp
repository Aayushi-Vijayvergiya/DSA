#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for(int i = 1; i <= n; i++){
        int flag = 0;
        for(int j = 0; j < n-1; j++){
            if(arr[j] == i){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout << i;
            return 0;
        }
    }
}

// TC = O(N^2)
// SC = O(1)