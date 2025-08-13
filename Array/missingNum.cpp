#include<bits/stdc++.h>
using namespace std;
int findMissing(int arr[],int n){
    int xor1=0;
    int xor2=0;
    for(int i=1;i<=n;i++){
        xor1=xor1^i;
    }
    for(int i=0;i<n-1;i++){
        xor2=xor2^arr[i];
    }
    return xor1^xor2;
} 
int main(){
    int arr[]={1,2,4,5,6};
    int missing=findMissing(arr,6);
    cout<<missing;
   return 0;
}