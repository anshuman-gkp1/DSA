#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int arr[n];
    cout<<"Enter n elements of array: ";
    for(int i=0;i<n;i++){

        cin>>arr[i];
    }
    int hash[13]={0};
    for(int j=0;j<n;j++){
        hash[arr[j]]+=1;
    }
    int q;
    cout<<"Enter no of test cases: ";
    cin>>q;
    while(q--){
        int check;
        cout<<"Enter number to check: ";
        cin>>check;
        cout<<"Ocurrence: "  << hash[check]<<endl;
    }
   return 0;
}