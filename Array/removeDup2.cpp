#include<bits/stdc++.h>
using namespace std;
int removeDup(int arr[],int n) {
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[j]!=arr[i]){
            arr[i+1]=arr[j];
            i++;
        }
    }
    return (i+1);
}
int main(){
    int nums[]={5,6,6,6,7,7,8,9,9,9,9,10};
    removeDup(nums,12);
    for(int i=0;i<12;i++){
        cout<<nums[i]<<" ";
    }
   return 0;
}