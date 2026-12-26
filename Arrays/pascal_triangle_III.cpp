#include <bits/stdc++.h>
using namespace std;

int ncr(int row, int col){
    long long res = 1;
    for(int i = 0; i < col; i++){
        res = res*(row-i);
        res = res/(i+1);
    }
    return res;
}

int main(){
    vector<vector<int>> ans = {};
    int row = 6;
    for(int i = 1; i <= row; i++){
        vector<int> tempList = {};
        for(int col = 1; col <= i; col++){
            tempList.push_back(ncr(i-1,col-1));
        }
        ans.push_back(tempList);
    }

    for(int i = 0; i < ans.size(); i++) {
        for(int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
}

// TC = O(row*row*col) = O(row^3)