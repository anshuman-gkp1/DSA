//TIME COMPLEXITY = O(n1+n2)
//SAME IS SPACE COMPLEXITY

#include <bits/stdc++.h>
using namespace std;
vector<int> MergeSortedArray(vector<int> &arr1, vector<int> &arr2)
{
    int i = 0, j = 0;
    int n1 = arr1.size();
    int n2 = arr2.size();
    vector<int> UnionArr;
    while (i < n1 && j < n2)
    {
        if (arr1[i] <= arr2[j])
        {
            if (UnionArr.size() == 0 || UnionArr.back() != arr1[i])
            {
                UnionArr.push_back(arr1[i]);
            }
            i++;
        }
        else
        {
            if (UnionArr.size() == 0 || UnionArr.back() != arr2[j])
            {
                UnionArr.push_back(arr2[j]);
            }
            j++;
        }
    }
    while (j < n2)
    {
        if (UnionArr.size() == 0 || UnionArr.back() != arr2[j])
        {
            UnionArr.push_back(arr2[j]);
        }
        j++;
    }
    while (i < n1)
    {
        if (UnionArr.size() == 0 || UnionArr.back() != arr1[i])
        {
            UnionArr.push_back(arr1[i]);
        }
        i++;
    }
    return UnionArr;
}

int main()
{
    vector<int> arr1 = {1, 3, 5, 7, 9};
    vector<int> arr2 = {2, 4, 6, 8, 10};
    vector<int> res = MergeSortedArray(arr1, arr2);
    for (int val : res)
    {
        cout << val << " ";
    }

    return 0;
}