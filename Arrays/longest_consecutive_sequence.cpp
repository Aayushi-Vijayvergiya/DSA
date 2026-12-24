#include <bits/stdc++.h>
using namespace std;

int linear_search(vector<int> arr, int num){
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] == num){
            return true;
        }
       
    }
    return false;
}

int main(){
    vector<int> arr = {102, 4, 100, 1, 101, 3, 2, 1, 1};
    int n = arr.size();
    int longest = 1;
    for(int i = 0; i < n; i++){
        int x = arr[i];
        int count = 1;
        while(linear_search(arr, x+1) == true){
            x = x+1;
            count++;
        }
        longest = max(longest, count);
    }
    cout << longest;
}

// TC = O(N^2)
// SC = O(1)