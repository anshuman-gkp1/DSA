#include<bits/stdc++.h>
using namespace std;
string revWithRecursion(string str, int i, int j ){
    if(i>j){
        return str;
    }
    swap(str[i],str[j]);
    return revWithRecursion(str, i+1,j-1);
}
int main(){
    string name="HELLO";
    cout<<revWithRecursion("racec",0,4);
   return 0;
}