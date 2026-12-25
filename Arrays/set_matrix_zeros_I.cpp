#include <bits/stdc++.h>
using namespace std;

void mark_row(int i, vector<vector<int>> &matrix){
    int m = matrix[0].size();
    for(int j = 0; j < m; j++){
        if(matrix[i][j] != 0){
            matrix[i][j] = -1;
        }
    }
}

void mark_col(int j, vector<vector<int>> &matrix){
    int n = matrix.size();
    for(int i = 0; i < n; i++){
        if(matrix[i][j] != 0){
            matrix[i][j] = -1;
        }
    }
}

int main(){
    vector<vector<int>> matrix = {
        {1,1,1,1},
        {1,0,0,1},
        {1,1,0,1},
        {1,1,1,1}};
    
    int n = matrix.size();
    int m = matrix[0].size();
    int col[m] = {0};
    int row[n] = {0};
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(matrix[i][j] == 0){
                row[i] = 1;
                col[j] = 1;
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(row[i] || col[j]){
                matrix[i][j] = 0;
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << matrix[i][j] << endl;
        }
    }
}

// TC = O(2*N*M)
// SC = O(N) + O(M)