#include<bits/stdc++.h>
using namespace std;
int arrSum(int arr[],int n){
    if(n==0){
        return 0;
    }
    return arr[n-1]+arrSum(arr,n-1);
}
int main(){
    int arr[]={1,2,3,4,5,6};
    int sum=arrSum(arr,6);
    cout<<sum;
   return 0;
}