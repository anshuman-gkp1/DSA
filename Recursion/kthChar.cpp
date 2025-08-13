#include<bits/stdc++.h>
using namespace std;
char kthCharacter(int k) {
        int n=ceil(log2(k));
        string s="a";
        while(n>0){
            for(int i=0;i<s.size();i++){
                s+=s[i]+1;
                cout<<s<<endl;
            }
            n--;
        }
        return s[k-1];
    } 
int main(){
 cout<<kthCharacter(5);
   return 0;
}