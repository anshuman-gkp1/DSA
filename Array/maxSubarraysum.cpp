// KADANE'S ALGORITHM
#include <bits/stdc++.h>
using namespace std;
int maxSubArray(vector<int> &nums)
{
    int sum = 0, maxi = INT_MIN;
    int start = 0;
    int ansStart = -1, ansEnd = -1;
    for (int i = 0; i < nums.size(); i++)
    {
        sum += nums[i];
        if(sum==0) start=i;
        if (sum > maxi)
        {
            maxi = sum;
            ansStart = start;
            ansEnd = i;
        }
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << "The subarray is: [";
    for (int i = ansStart; i <= ansEnd; i++) {
        cout << nums[i] << " ";
    }
    cout << "]\n";
    return maxi;
}
int main()
{
    vector<int> nums = {5, 4, -1, 7, 8};
    cout << maxSubArray(nums);
    return 0;
}