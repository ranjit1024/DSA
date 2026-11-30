# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9};
    int d = 3;
    int n = arr.size();
    int temp[d];

    for(int i = 0 ; i < d; i++){
        temp[i] = arr[i];
    }

    // shift
    for(int i = d; i < n; i++){
        temp[i - d] = arr[i];
    }

    // now add 

    for(int i = n-d ; i < n; i++){
        arr[i] = temp[i - (n-d)];
    }
    cout << "hello World";
}