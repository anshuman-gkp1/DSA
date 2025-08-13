#include<bits/stdc++.h>
using namespace std;
void name(int n,int i){
    if(n<i){
        return;
    }
    cout<<n<<endl;
    name(n-1,i);
}
int main(){
    name(12,7);
}
