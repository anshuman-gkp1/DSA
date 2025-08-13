#include <bits/stdc++.h>
using namespace std;
int findGCD(int a, int b)
{
    int gcd = 1;
    for (int i = 2; i <= min(a, b); i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            gcd = i;
        }
    }
    return gcd;
}
int main()
{
    cout << findGCD(13, 20);
}