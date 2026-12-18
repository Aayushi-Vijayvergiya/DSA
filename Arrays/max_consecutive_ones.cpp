#include <bits/stdc++.h>
using namespace std;

int main(){
    int maxi = 0;
    int count = 0;
    vector<int> arr = {1, 1, 0, 1, 1, 1, 0, 1, 1};
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] == 1){
            count++;
            maxi = max(maxi, count);

        }
        else{
            count = 0;
        }
    }
    cout << maxi;
}