#include<bits/stdc++.h>
using namespace std;
vector<int> dp(31,-1); //lets say constraint is n<=30
int fibo(int n){
    if(dp[n]!=-1) return dp[n]; //return value stored in dp array
    if(dp[n]<=1) return dp[n]=n; //assigns value to dp array and return value simultaneously
     return dp[n]=fibo(n-1)+ fibo(n-2);
}
int main(){
    cout<<fibo(5);
   return 0;
}