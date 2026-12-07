# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {0, 2 , 1, 4};
    int max_arr = *max_element(arr.begin(), arr.end());
    for(int i = 0; i <= max_arr ; i++){
        int flag = 0;
        for(int j = 0 ; j < arr.size(); j++){
            if(i == arr[j]){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            cout << i;
        }

    }
}