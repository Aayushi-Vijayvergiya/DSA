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
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(matrix[i][j] == 0){
                mark_row(i, matrix);
                mark_col(j, matrix);
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(matrix[i][j] == -1){
                matrix[i][j] = 0;
            }
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << matrix[i][j] << endl;
        }
    }
}

// TC = O(N^3)