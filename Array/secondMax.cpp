#include<bits/stdc++.h>
using namespace std;
int secondMax(int arr[],int n) {
    int max=arr[0];
    int secMax=INT_MIN;
    for(int i=1;i<n;i++){
        if(arr[i]>max){
            secMax=max;
            max=arr[i];
        }
        else if(arr[i]>secMax && arr[i]<max){
            secMax=arr[i];
        }
    }
    return secMax;
}
int main(){
    int nums[]={1,2,3,4,-5,6};
    int res=secondMax(nums,6);
    cout<< res;
   return 0;
}