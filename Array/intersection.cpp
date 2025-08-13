#include <bits/stdc++.h>
using namespace std;
vector<int> IntersectArr(vector<int> &A, int m, vector<int> &B, int n)
{
    vector<int> ans;
    int vis[n] = {0};
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (A[i] == B[j] && vis[j] == 0)
            {
                ans.push_back(B[j]);
                vis[j] = 1;
                break;
            }
            if (B[j] > A[i])
            {
                break;
            }
        }
    }
    return ans;
}

vector<int> IntersectArr2Pointer(vector<int> &A, int m, vector<int> &B, int n){
    vector<int> res;
    int i=0,j=0;
    while(i<m && j<n){
        if(A[i]<B[j]){
            i++;
        }
        else if(B[j]>A[i]){
            i++;
        }
        else{
            res.push_back(A[i]);
            i++;j++;
        }
    }
    return res;
    }

int main()
{
    vector<int> v1 = {1, 2, 2, 3, 4};
    vector<int> v2 = {2, 2, 3, 5};
    vector<int> res1 = IntersectArr2Pointer(v1, v1.size(), v2, v2.size());
    cout << "Intersection of v1 and v2: ";
    for (int val : res1)
        cout << val << " ";
    cout << endl;
    // vector<int> v3 = {6, 7, 8, 9};
    // vector<int> v4 = {7, 8, 10};
    // vector<int> res2 = IntersectArr(v3, v3.size(), v4, v4.size());
    // cout << "Intersection of v3 and v4: ";
    // for (int val : res2)
    //     cout << val << " ";
    // cout << endl;
    return 0;
}