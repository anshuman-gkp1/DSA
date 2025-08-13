#include<bits/stdc++.h>
using namespace std;

void ps(vector<int> &arr,vector<int> &ans, int i ){
    if(i==arr.size()){
        for(int val:ans){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }

    //inclusion
    ans.push_back(arr[i]);
    ps(arr,ans,i+1);
    //backtracking
    ans.pop_back();
    //exclusion
    ps(arr,ans,i+1);
}


int main(){
    vector<int> arr = {1,2,3};
    vector<int> ans;
    ps(arr,ans,0);
   return 0;
}