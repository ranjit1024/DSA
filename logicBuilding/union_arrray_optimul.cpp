# include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> Union;
    vector<int> num1 = {3,4,5,6,8,9};
    vector<int> num2 = {1,2,3,4,5};


    int i = 0;
    int j = 0;

    int n = num1.size();
    int m = num2.size();

    while(i < n && j < m){
        if(num1[i] <= num2[j]){
            if(Union.size() == 0 || Union.back() != nums1[i]){
                Union.push_back(num1[i]);
                i++;
            }
        }
        else{
            if(Union.size() == 0 || Union.back() != num2[j]){
                Union.push_back(num2[j]);
                cout << working;
                j++;
            }
        }
    }
}