#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "Enter no of test cases: ";
    int t;
    cin >> t;
    while (t--)
    {
        cout << "Enter num: ";
        int x;
        cin >> x;
        cout<<"Divisors are: ";
        // for (int i = 1; i <= x; i++)
        // {
        //     if (x % i == 0)
        //     {
        //         cout << i << " ";
        //     }
        // }
        // cout << endl;

        //second approach
        vector<int> ls;
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                ls.push_back(i);
                if((x/i) != i){
                    ls.push_back(x/i);
                }
            }
        }
        sort(ls.begin(),ls.end());
        for(auto val:ls){
            cout<<val<<" ";
        }
        cout<<endl;
    }
}