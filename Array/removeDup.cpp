#include<bits/stdc++.h>
using namespace std;
void removeDuplicate(int arr[],int n){
    set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);
    }
    int j=0;
    for(auto it: st){
        arr[j]=it;
        j++;
    }
}
int main(){
    int nums[]={1,1,1,2,3,3,4,4,4,4};
    removeDuplicate(nums,10);
    for(int i=0;i<10;i++){
        cout<<nums[i]<<" ";
    }
   return 0;
}