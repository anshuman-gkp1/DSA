#include<bits/stdc++.h>
using namespace std;
//----------RECURSIVE SOL-----------------
bool subsetSum(vector<int>& arr, int n, int sum) {
    //base case
    if(sum==0) return true;
    if(n==0) return false;
    //recursion
    if(arr[n-1]<=sum){
        return subsetSum(arr,n-1,sum-arr[n-1]) || subsetSum(arr,n-1,sum);
    }
    else{
        return subsetSum(arr,n-1,sum);
    }
}

//-------------DP SOLUTION-----------------
bool subsetSum(vector<int>& arr, int n, int sum,vector<vector<int>>&dp) {
    if(dp[n][sum]!=-1) return dp[n][sum];
    
    if(arr[n-1]<=sum){
        return dp[n][sum]= subsetSum(arr,n-1,sum-arr[n-1],dp) || subsetSum(arr,n-1,sum,dp);
    }
    else{
        return dp[n][sum]= subsetSum(arr,n-1,sum,dp);
    }
}

int main(){
    vector<int> arr={1,2,3,4};
    cout<<subsetSum(arr,arr.size(),7);
    

   return 0;
}