#include <bits/stdc++.h>
using namespace std;
vector<int> MergeSortedArr(vector<int> &arr1, vector<int> &arr2)
{
    set<int> st;
    int m = arr1.size();
    int n = arr2.size();
    for (int i = 0; i < m; i++)
    {
        st.insert(arr1[i]);
    }
    for (int i = 0; i < n; i++)
    {
        st.insert(arr2[i]);
    }
    vector<int> res;
    for (int val : st)
    {
        res.push_back(val);
    }
    return res;
}
int main()
{
    vector<int> arr1 = {1, 3, 5, 7, 9};
    vector<int> arr2 = {2, 4, 6, 8, 10};
    vector<int> res= MergeSortedArr(arr1,arr2);
    for(int val:res){
        cout<<val<<" ";

    }
    return 0;
}