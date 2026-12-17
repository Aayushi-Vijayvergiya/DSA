#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr1 = {1, 2, 2, 3, 3, 4, 5, 6};
    vector<int> arr2 = {2, 3, 3, 5, 6, 6, 7};
    int n1 = arr1.size();
    int n2 = arr2.size();
    int visited[n2] = {0};
    vector<int> interArr;
    for(int i = 0; i < n1; i++){
        for(int j = 0; j < n2; j++){
            if(arr1[i] == arr2[j] && visited[j] == 0){
                interArr.push_back(arr1[i]);
                visited[j] = 1;
                break;
            }
            if(arr2[j] > arr1[i]){
                break;
            }
        }
    }

    for(int i = 0; i < interArr.size(); i++){
        cout << interArr[i] << endl;
    }
}

// TC = O(N1*N2)
// SC = O(N2)