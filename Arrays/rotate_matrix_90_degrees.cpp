#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> matrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    int row = matrix.size();
    int col = matrix[0].size();
    vector<vector<int>> ans(row, vector<int>(col, 0));
    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            ans[j][row-1-i] = matrix[i][j];
        }
    }

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            cout << ans[i][j] << endl;
        }
    }
}

// TC = O(N^2)
// SC = O(N^2)