#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {2, 6, 5, 8, 11};
    int n = arr.size();
    int target = 14;
    int left = 0;
    int right = n-1;
    sort(arr.begin(), arr.end());
    while(left < right){
        int sum = arr[left] + arr[right];
        if(sum == target){
            cout << "Yes.";
            return 0;
        }
        else if(sum < target){
            left++;
        }
        else{
            right--;
        }
    }
    cout << "No.";
    return 0;
}

// TC = O(N) + O(NlogN)
// SC = O(1)