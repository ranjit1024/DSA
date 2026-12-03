#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {0, 2, 3, 1, 4};
    int max_val = max_element(arr.begin(), arr.end());
    cout << max_val;
}