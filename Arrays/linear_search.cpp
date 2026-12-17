#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 5;
    int arr[5] = {6, 7, 8, 4, 1};
    int num;
    cin >> num;
    for(int i = 0; i < n; i++){
        if(arr[i] == num){
            cout << i;
            return 0;
        }
        
    }
    cout << -1;
    return 0;
}