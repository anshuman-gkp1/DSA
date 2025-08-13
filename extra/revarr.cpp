#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int arr[]={3,2,4,6,1};
    int n=sizeof(arr)/sizeof(arr[0])-1;
    int i=0;
    while(n>i){
        swap(arr[i], arr[n]);
        i++;
        n--;
    }
    for(int j=0;j<5;j++){
        cout<<arr[j]<<" ";
    }
 
   return 0;
}