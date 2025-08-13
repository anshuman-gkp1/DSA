#include<bits/stdc++.h>
using namespace std;
void BubbleSort(int arr[], int n){
    for(int i=0;i<n;i++){
        int didSwap=0;
        for(int j=0;j<n-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                didSwap=1;
            }
        }
        if(didSwap==0){
            break;
        }
    }
}
int main(){
    int demo[]={3,2,4,5,1,0,9,7};
    BubbleSort(demo,8);
    for(int i=0;i<8;i++){
        cout<<demo[i]<<" ";
    }
   return 0;
}