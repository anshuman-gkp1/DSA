#include <bits/stdc++.h>
using namespace std;
vector<int> rearrangeArray(vector<int> &nums)
{
    int n = nums.size();
    vector<int> ans(n, 0);
    int posIdx = 0, negIdx = 1;
    for (int i = 0; i < n; i++)
    {
        if (nums[i] < 0)
        {
            ans[negIdx] = nums[i];
            negIdx += 2;
        }
        else
        {
            ans[posIdx] = nums[i];
            posIdx += 2;
        }
    }
    return ans;
}
int main()
{
    vector<int> arr = {1, 2, 3, -1, -5, 7, -4, -8};
    vector<int> res = rearrangeArray(arr);
    for (int i = 0; i < res.size(); i++)
    {
        cout << res[i] << " ";
    }
    return 0;
}