#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr1 = {1, 2, 2, 3, 3, 4, 5, 6};
    vector<int> arr2 = {2, 3, 3, 5, 6, 6, 7};
    int n1 = arr1.size();
    int n2 = arr2.size();
    int i = 0;
    int j = 0;
    vector<int> interArr;
    while(i < n1 && j < n2){
        if(arr1[i] < arr2[j]){
            i++;
        }
        else if(arr1[i] > arr2[j]){
            j++;
        }
        else{
            interArr.push_back(arr1[i]);
            i++;
            j++;
        }

    }

    for(int i = 0; i < interArr.size(); i++){
        cout << interArr[i] << endl;
    }
}

// TC = O(N1 + N2)
// SC = O(1)