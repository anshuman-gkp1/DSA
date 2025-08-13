#include<bits/stdc++.h>
using namespace std;
void MoveZeroes(vector<int>& nums) {
    int n=nums.size();
    vector<int> temp;
    for(int i=0;i<n;i++){
        if(nums[i]!=0){
            temp.push_back(nums[i]);
        }
    }
    for(int i=0;i<temp.size();i++){
        nums[i]=temp[i];
    }
    for(int i=temp.size();i<n;i++){
        nums[i]=0;
    }
}

void MoveZeroesTwoPointer(vector<int>& nums) {
    int n=nums.size();
    int j=-1;
    for(int i=0;i<n;i++){
        if(nums[i]==0){
            j=i;
            break;
        }
    }
    if(j==-1) return;
    for(int i=j+1;i<n;i++){
        if(nums[i]!=0){
            swap(nums[i],nums[j]);
            j++;
        }
    }
}

int main(){
    // vector<int> arr={1,0,3,0,0,4,3,2,0,0,0,3,1,0,7};
    vector<int> arr={1,2,3,4,5,6,7,4};
    MoveZeroesTwoPointer(arr);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
   return 0;
}