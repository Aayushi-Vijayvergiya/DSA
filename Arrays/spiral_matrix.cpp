
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<vector<int>> matrix = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20}
    };

    int n = matrix.size();
    int m = matrix[0].size();

    vector<int> spiral;

    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = m - 1;

    while(top <= bottom && left <= right) {

        // Left to right
        for(int i = left; i <= right; i++) {
            spiral.push_back(matrix[top][i]);
        }
        top++;

        // Top to bottom
        for(int i = top; i <= bottom; i++) {
            spiral.push_back(matrix[i][right]);
        }
        right--;

        // Right to left
        if(top <= bottom) {
            for(int i = right; i >= left; i--) {
                spiral.push_back(matrix[bottom][i]);
            }
            bottom--;
        }

        // Bottom to top
        if(left <= right) {
            for(int i = bottom; i >= top; i--) {
                spiral.push_back(matrix[i][left]);
            }
            left++;
        }
    }

    // Print spiral traversal
    for(int i = 0; i < spiral.size(); i++) {
        cout << spiral[i] << " ";
    }

    return 0;
}

// TC = O(N*M)
// SC = O(N*M)
