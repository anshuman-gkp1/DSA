#include<bits/stdc++.h>
using namespace std;
void RotateLeft(vector<int>& arr, int k){
    int n=arr.size();
    vector<int> temp;
    for(int i=0;i<k;i++){
        temp.push_back(arr[i]);
    }
    for(int i=0;i<n-k;i++){
        arr[i]=arr[k+i];
    }
    int j=0;
    for(int i=n-k;i<n;i++){
        arr[i]=temp[j];
        j++;
    }

}
void RotateLeftOptimal(vector<int>& arr, int k){
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
    reverse(arr.begin(),arr.end());
}
int main(){
    vector<int> nums={1,2,3,4,5,6,7,8};
    // RotateLeft(nums,2);
    RotateLeftOptimal(nums,2);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
   return 0;
}