#include<bits/stdc++.h>
using namespace std;
//recursive code
int climb(int n) {
    //base case
    if(n<=2) return n;

    return climb(n-1)+climb(n-2);
}

//dp
vector<int>dp(1000,-1);
int climbDP(int n) {
    if(dp[n]!=-1)return dp[n];
    //base case
    if(n<=2) return dp[n]=n;

    return dp[n]= climbDP(n-1)+climbDP(n-2);
}
int main(){
 
   return 0;
}