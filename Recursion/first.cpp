#include<bits/stdc++.h>
using namespace std;
void num(int a, int x){
    if(x==a){
        return;
    }
    cout<<x<<" ";
    num(a, x+1);
}
int main(){
    num(10, 1);
}
