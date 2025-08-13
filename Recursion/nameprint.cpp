#include<bits/stdc++.h>
using namespace std;
void name(int n,int i){
    if(n<i){
        return;
    }
    cout<<"CPP..! "<<i<<endl;
    name(n,i+1);
}
int main(){
    name(5,1);
}
