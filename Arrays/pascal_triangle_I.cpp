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
    int row = 6;
    int col = 4;
    cout << ncr(row-1, col-1);
}

// TC = O(col)
// SC = O(1)