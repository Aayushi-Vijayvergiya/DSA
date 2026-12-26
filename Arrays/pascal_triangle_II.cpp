#include <bits/stdc++.h>
using namespace std;

long long ncr(int row, int col){
    long long res = 1;
    for(int i = 0; i < col; i++){
        res = res*(row-i);
        res = res/(i+1);
    }
    return res;
}

int main(){
    int row = 6;
    for(int col = 1; col <= row; col++){
        cout << ncr(row-1, col-1) << endl;
    }
    return 0;
}

// TC = O(row*col)