#include<bits/stdc++.h>
using namespace std;
string rev(string str) {
    if(str.size()==0 || str.size()==1){
        return str;
    }
    return rev(str.substr(1))+ str[0];
    
}
int main(){
    cout<<rev("Name");
   return 0;
}