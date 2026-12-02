# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr = {1,1,1,1,2,2,3};
    
    set<int> s;

    for(auto i : arr){
        s.insert(i);
    }

    for(auto i : s){
        cout << i;
    }
}