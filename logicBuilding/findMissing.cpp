# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {0, 2, 3, 1, 4};
    int max_arr = *max_element(arr.begin(), arr.end());
    cout << max_arr;
}