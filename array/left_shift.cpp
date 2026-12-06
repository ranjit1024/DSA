# include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1,3,4,5,6,7,8};
    int d = 3;
    int temp[d];
    int n = arr.size();
    for(int i = 0; i < d; i++){
        temp[i] = arr[i];
    }

    // shifting
    // an then adding
    for(int i = d; i < n; i++){
        arr[i - d] = arr[i];
    }

    for(int i = d+1 ; i < n; i++){
        arr[i] = temp[i - (n -d)];
    }

    for(int i = 0; i < n; i++){
        cout << arr[i];
    }
    for(int i = 0; i < 100; i++){
        cout << i;
    }
}
