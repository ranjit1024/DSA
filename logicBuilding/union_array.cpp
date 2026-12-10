#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr1 = {1,2,3,4,5};
    vector<int> arr2 = {1,2,7};
    vector<int> union_array;
    int N = 0;
    set<int> union_arr;
    for(int i = 0; i < arr1.size(); i++){
        union_arr.insert(arr1[i]);
    }

    for(int i = 0; i < arr2.size(); i++){
        union_arr.insert(arr2[i]);
    }

    for(auto nums : union_arr){
        
        union_array.push_back(nums);
    }

    for(int i = 0; i  < union_arr.size(); i++){
        cout << union_array[i];
    }
}