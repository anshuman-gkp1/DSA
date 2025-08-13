#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {3, 2, 4, 5, 1};
    sort(arr, arr + 5);
    for (int val : arr)
    {
        cout << val << " ";
    }
    cout<<endl;
    sort(arr, arr + 5, greater<int>());
    for (int val : arr)
    {
        cout << val << " ";
    }
}