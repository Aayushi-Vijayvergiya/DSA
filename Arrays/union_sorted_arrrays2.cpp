#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr1 = {1, 1, 2, 3, 4, 5};
    vector<int> arr2 = {2, 3, 4, 4, 5, 6};
    int n1 = arr1.size();
    int n2 = arr2.size();
    int i = 0;
    int j = 0;
    int n;
    vector<int> unionArr;
    while(i < n1 && j < n2){
        if(arr1[i] <= arr2[j]){
            if(unionArr.size() == 0 ||
               unionArr.back() != arr1[i]){
                unionArr.push_back(arr1[i]);
            }
            i++;
        }
        else{
            if(unionArr.size() == 0 ||
               unionArr.back() != arr2[j]){
                unionArr.push_back(arr2[j]);
            }
            j++;
        }
    }

    while(j < n2){
        if(unionArr.size() == 0 ||
           unionArr.back() != arr2[j]){
            unionArr.push_back(arr2[j]);
        }
        j++;
    }

    while(i < n1){
        if(unionArr.size() == 0 ||
           unionArr.back() != arr1[i]){
            unionArr.push_back(arr1[i]);
        }
        i++;
    }
    for(int i = 0; i < unionArr.size(); i++){
        cout << unionArr[i] << endl;
    }
    
    return 0;
}

// TC = O(N1 + N2)
// SC = O(N1 + N2)