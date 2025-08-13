#include <bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin>>num;
     int x=num;
    int sum=0;
    while(x>0){
        int d=x%10;
        sum+=d*d*d;
        x/=10;
    }
    if(sum==num){
        cout<<"YES";
        return 0;
    }
    cout<<"NO";
    return 0;
}