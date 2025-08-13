// majority elements occurs n/2 times in an array..where n is size of arr
#include <bits/stdc++.h>
using namespace std;
int MajorityEleHashing(vector<int> &arr)
{
    map<int, int> mpp;
    for (int i = 0; i < arr.size(); i++)
    {
        mpp[arr[i]]++;
    }
    for (auto it : mpp)
    {
        if (it.second > arr.size() / 2)
        {
            return it.first;
        }
    }
    return -1;
}

int MooresVotingAlgo(vector<int> &arr)
{
    int count = 0;
    int ele;
    for (int i = 0; i < arr.size(); i++)
    {
        if (count == 0)
        {
            count = 1;
            ele = arr[i];
        }
        else if (arr[i] == ele)
        {
            count++;
        }
        else
        {
            count--;
        }
    }
    int count1 = 0;
    for (int j = 0; j < arr.size(); j++)
    {
        if (arr[j] == ele)
        {
            count1++;
        }
    }
    if (count1 > arr.size() / 2){
        return ele;
    }
    return -1;
}
int main()
{
    vector<int> arr = {1, 2, 3, 2, 3, 2, 1, 2, 2, 2};
    int result = MooresVotingAlgo(arr);
    cout << result;
    return 0;
}