//After leader element all elements are smaller than leader
#include<bits/stdc++.h>
using namespace std;
vector<int> superiorElements(vector<int>&a) {
    vector<int> res;
    int max=INT_MIN;
    for(int i=a.size()-1;i>=0;i--){
        if(a[i]>max){
            res.push_back(a[i]);
            max=a[i];
        }
    }
    // sort(res.begin(),res.end());
    return res;
} 
int main(){
    vector<int> arr={1,22,6,8,5,4,7};
    vector<int> ans=superiorElements(arr);
     for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
   return 0;
}