#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> matrix = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    int n = matrix.size();
    int col = matrix[0].size();
    // transpose
    // O(N/2 * N/2)
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            swap(matrix[i][j], matrix[j][i]);
        }
    }
    // O(N * N/2)
    for(int i = 0; i < n; i++){
        // row is matrix[i]
        reverse(matrix[i].begin(), matrix[i].end());
    }  
}

// SC = O(1)