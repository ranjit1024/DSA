# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1,1,2,2,3,4,4,4};
    int i = 0;
    for(int j = 1; j < arr.size(); j++){
        if(arr[i] != arr[j]){
            i++;
            arr[i] = arr[j];
        }
    }
    cout << i;
}