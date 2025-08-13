#include <bits/stdc++.h>
using namespace std;
int main()
{
    //set is sorted and unique
    set<int> st;
    st.insert(2);
    st.insert(4);
    st.insert(1);
    st.insert(0);
    st.insert(7);
    st.insert(-4);
    st.insert(3);
    auto it = st.find(3);
    // cout << it;
    for(int val:st){
        cout<<val<<" ";
    }
    //same is multiset but it is not unique
    //unordered set is unique but not ordered
    
}