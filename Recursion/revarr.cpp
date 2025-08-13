#include<bits/stdc++.h>
using namespace std;
 
void revArr(int arr[], int i, int n){
    if(i>=n/2){
        return;
    }
    swap(arr[i],arr[n-1-i]);
    return revArr(arr,i+1,n);
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    revArr(arr,0,n);
    for(int j=0;j<n;j++) cout<<arr[j]<<" ";
   return 0;
}