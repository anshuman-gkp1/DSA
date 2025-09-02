#include<bits/stdc++.h>
using namespace std;
int fibonnaci(int n) {
    //base
    if(n==0) return 0;
    if(n==1) return 1;
    // if(n==2) return 1;


    return fibonnaci(n-1) + fibonnaci(n-2);
}
int main(){
    cout<<fibonnaci(5);
   return 0;
}