# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1,2,0,0};
    vector<int> nz = {};
    vector<int> zero = {};
    for(int i = 0 ; i < arr.size(); i++){
        if(arr[i] != 0){
            nz.push_back(arr[i]);
        }
        else{
            zero.push_back(arr[i]);
        }
    }
    for(int i = 0; i < zero.size(); i++){
        nz.push_back(zero[i]);
    }

    for(int i = 0; i < arr.size(); i++){
        cout << arr[i];
    }

}