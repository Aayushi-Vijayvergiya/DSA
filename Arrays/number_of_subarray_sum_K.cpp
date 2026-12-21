#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1, 2, 3, 1, 1, 1, 1, 4, 2, 3};
    int k = 3;
    map<long long, int> preSumMap;
    long long sum = 0;
    int maxLen = 0;
    int count = 0;
    for(int i = 0; i < arr.size(); i++){
        sum += arr[i];
        if(sum == k){
            maxLen = max(maxLen, i+1);
            count++;
        }
        long long rem = sum - k;
        // key or sum found
        if(preSumMap.find(rem) != preSumMap.end()){
            int len = i - preSumMap[rem];
            maxLen = max(maxLen, len);
            count++;
        }
        // key or sum not found
        if(preSumMap.find(sum) == preSumMap.end()){
           preSumMap[sum] = i;
        }
    }
    cout << maxLen << endl;;
    cout << count << endl;;
    return 0;
}

// TC = O(NlogN)
// SC = O(N)