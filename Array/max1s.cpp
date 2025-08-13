#include <bits/stdc++.h>
using namespace std;
int max1s(vector<int>& arr, int n)
{
    int maxi=0;
    int cnt=0;
    for(int i=0;i<n;i++){
        if(arr[i]==1){
            cnt++;
            maxi=max(cnt,maxi);
        }
        else{
            cnt=0;
        }
    }
    return maxi;
}
int main()
{
    vector<int> ones={1,1,1,1,0,0,1,0,1,1,2,3,0,1,1};
    int result=max1s(ones,ones.size());
    cout<<result;
    return 0;
}