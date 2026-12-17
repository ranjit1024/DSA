# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {3,3,3,1,2,4};
    int cnt = 0;
    int el;

    for(int i = 0; i < arr.size(); i++){
        if(cnt == 0){
            cnt = 1;
            el = arr[i];
        }
        else if(arr[i] == el){
            cnt++;
        }
        else{
            cnt--;
        }
    }

    int cnt2 = 0;
    for(int i = 0; i < arr.size(); i++){
        if(arr[i] == el){
            cout << el;
        }
    }
    
}
