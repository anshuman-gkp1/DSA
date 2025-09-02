#include <bits/stdc++.h>

using namespace std;

int main() {
        // your code goes here
        int t;
        cin >> t;
        while (t--)
        {
            int n;
            cin>>n;
            vector<int> arr(n);
            for(int i=0;i<n;i++){
                cin>>arr[i];
            }
            int prev=0;
            int length=0;
            for(int i=0;i<n;i++){
                if(arr[i]%2==0 && arr[prev]%2!=0){
                    prev++;
                    length++;
                }
            }
            
            cout<<length<<endl;
        }
}