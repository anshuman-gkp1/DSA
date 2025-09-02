#include <bits/stdc++.h>
using namespace std;
int largest(int arr[], int N)
{
    // base case
    if(N==1) return arr[0];
    return max(largest(arr,N-1), arr[N-1]);
}
int main()
{
    int arr[]={1,2,5,4,6,3};
    cout<<largest(arr,6);
    return 0;
}