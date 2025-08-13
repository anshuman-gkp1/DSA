#include <bits/stdc++.h>
using namespace std;
vector<int> kThSmallestAndLargest(vector<int> arr, int n, int k)
{
    vector<int> result;
    sort(arr.begin(), arr.end());
    result.push_back(arr[k - 1]);
    result.push_back(arr[n - k]);
    return result;
}
int main()
{
    vector<int> nums;
    nums.push_back(3);
    nums.push_back(2);
    nums.push_back(4);
    nums.push_back(6);
    nums.push_back(5);
    nums.push_back(1);
    nums.push_back(0);
    vector<int> result = kThSmallestAndLargest(nums, 7, 3);
    cout << "Kth Smallest: " << result[0] << ", Kth Largest: " << result[1] << endl;

    return 0;
}