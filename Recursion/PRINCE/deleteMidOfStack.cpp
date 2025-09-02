#include <bits/stdc++.h>
using namespace std;
void deleteMid(stack<int> &st, int count, int pos)
{
    // base case
    if (count == pos)
    {
        return st.pop();
    }

    int temp = st.top();
    st.pop();
    deleteMid(st, count + 1, pos);
    st.push(temp);
}
// Function to delete middle element of a stack.
int main()
{
    stack<int> s;
    // Push 6 elements into the stack
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);

    deleteMid(s, 0, s.size() / 2.0);
    return 0;
}