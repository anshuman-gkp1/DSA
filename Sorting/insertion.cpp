#include<bits/stdc++.h>
using namespace std;
void InsertionSort(int arr[],int n) {
    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            swap(arr[j-1],arr[j]);
            j--;
        }
    }
}
int main(){
    int n=7;
    int arr[]={3,2,5,7,8,1,0};
    InsertionSort(arr,n);
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
   return 0;
}