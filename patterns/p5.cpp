#include <bits/stdc++.h>
using namespace std;
void pattern1(int n){
    for(int i=1;i<=n;i++){
        for(int j=5;j>=i;j--){
            cout<<"*" <<" ";
        }
        cout<<endl;
    }
}
int main(){
    cout<<"Enter num: ";
    int n;
    cin>>n;
    pattern1(n);
    
}