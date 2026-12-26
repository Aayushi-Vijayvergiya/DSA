#include <bits/stdc++.h>
using namespace std;

int main(){
    long long ans = 1;
    int row = 6;
    cout << ans << endl;
    for(int i = 1; i< row; i++){
        ans = ans * (row-i);
        ans = ans/i;
        cout << ans << endl;
    }
}

// TC = O(row)
// SC = O(1)