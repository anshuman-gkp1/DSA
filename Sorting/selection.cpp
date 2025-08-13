#include<bits/stdc++.h>
using namespace std;
void SelectionSort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        int minidx=i;
        for(int j=i;j<n;j++){
            if(arr[j]<arr[minidx]){
                minidx=j;
            }
        }
        int temp=arr[minidx];
        arr[minidx]=arr[i];
        arr[i]=temp;
    }
}
int main(){
    int arr[]={3,2,5,1,5,3,0};
    SelectionSort(arr,7);
    for(int i=0;i<7;i++){
        cout<<arr[i]<<" ";
    }
   return 0;
}