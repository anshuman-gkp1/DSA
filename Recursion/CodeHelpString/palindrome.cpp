#include<bits/stdc++.h>
using namespace std;
bool checkPalindrome(string str, int i, int j){
    if(i>j){
        return true;
    }
    if(str[i]!=str[j]) return false;
    else{
        return checkPalindrome(str,i+1,j-1);
    }
}
int main(){
    bool result=checkPalindrome("racecar",0,6);
    cout<<result;
    
   return 0;
}