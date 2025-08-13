#include <bits/stdc++.h>
using namespace std;

bool linearSearch(int arr[], int size, int k)
{
    if (size == 0)
    {
        return 0;
    }
    if (arr[0] == k)
    {
        return true;
    }
    else
    {
        bool remainPart = linearSearch(arr + 1, size - 1, k);
        return remainPart;
    }
}
int main()
{
    int test[] = {1, 2, 3, 4, 5};
    cout << linearSearch(test, 5, 0);
    
    return 0;
}