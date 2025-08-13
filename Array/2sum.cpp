#include <bits/stdc++.h>
using namespace std;
string checkTarget(vector<int> &book, int target)
{
    map<int, int> mpp;
    for (int i = 0; i < book.size(); i++)
    {
        int a = book[i];
        int more = target - a;
        if (mpp.find(more) != mpp.end())
        {
            return "YES";
        }
        mpp[a] = i;
    }
    return "NO";
}
string checkTargetTwoPtr(vector<int> &book, int target)
{
    sort(book.begin(), book.end());
    int left = 0, right = book.size() - 1;
    while (left < right)
    {
        int sum = book[left] + book[right];
        if (sum == target)
        {
            return "YES";
        }
        else if (sum < target)
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    return "NO";
}

int main()
{
    vector<int> name = {1, 2, 3, 4, 5, 6};
    string result = checkTargetTwoPtr(name, 3);
    cout << result;
    return 0;
}