#include <bits/stdc++.h>
using namespace std;
void pr(int i,int n){
    if(i>n){
        return;
    }
    cout<<i<<" ";
    pr(i+1,n);

}
void num(int n){
    if(n==1){
    }
    num(n-1);
    cout<<n<<" ";
}
int main() {
    // int a,b;
    // cin>>a>>b;
    // pr(a,b);
    num(5);
    return 0;
}