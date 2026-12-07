# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {0, 2, 3, 1, 4};
    int max_arr = *max_element(arr.begin(), arr.end());
    for(int i = 0; i < max_arr ; i++){
        for(int j = 0 ; j < arr.size(); j++){
            if(i != arr[j]){
                cout << i;
            }
        }
    }
}