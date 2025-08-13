/*  USING EUCLIDEAN ALGORITHM 
    gcd(a,b)==gcd(a%b,b) where a>b
    do this operation till one of the values becomes zero the remaining one is gcd. */

#include <bits/stdc++.h>
using namespace std;
void findGCD(int a, int b)
{
    while (a > 0 && b > 0)
    {
        if (a > b)
        {
            a = a % b;
        }
        else
        {
            b = b % a;
        }
    }
    if (a == 0)
    {
        cout << b << " ";
    }
    else
    {
        cout << a << " ";
    }
}
int main(){
    findGCD(10,29);
}