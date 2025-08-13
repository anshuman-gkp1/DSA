#include <bits/stdc++.h>
using namespace std;

bool binarySearch(int arr[], int start, int end, int k)
{
    if (start > end)
    {
        return false;
    }
    int mid = start + (end - start) / 2;
    if (arr[mid] == k)
        return true;
    if (arr[mid] > k)
    {
        return binarySearch(arr, start, mid - 1, k);
    }
    else if (arr[mid] < k)
    {
        return binarySearch(arr, mid + 1, end, k);
    }
}
int main()
{
    int test[] = {1, 2, 3, 4, 5};
    cout << binarySearch(test, 0, 4, 2);
    return 0;
}