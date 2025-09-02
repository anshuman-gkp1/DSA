/*
say print(5)
it is === print(4) ----> cout<<5  
print(4) eq to  print(3) ----> cout<<4 
means generalise:::===
print(n-1) ----> cout<<n 
*/
#include<bits/stdc++.h>
using namespace std;
void print1toN(int n) {
    if(n==0){
        return;
    }
    print1toN(n-1);
    cout<<n<<endl; 
}
int main(){
    print1toN(5);
   return 0;
}