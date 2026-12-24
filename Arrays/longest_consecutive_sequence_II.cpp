#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {100, 102, 100, 101, 101, 4, 3, 2, 3, 2, 1, 1, 1, 2};
    int n = arr.size();
    if(arr.size() == 0){
        return 0;
    }
    sort(arr.begin(), arr.end());
    int lastSmaller = INT_MIN;
    int longest = 1;
    int countCurrent = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] - 1 == lastSmaller){
            countCurrent++;
            lastSmaller = arr[i];
        }
        else if(arr[i] != lastSmaller){
            countCurrent = 1;
            lastSmaller = arr[i];
        }
        longest = max(longest, countCurrent);
    }
    cout << longest;
    return 0;
}