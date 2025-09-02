#include <bits/stdc++.h>
using namespace std;
int knapsack(int W, vector<int> &val, vector<int> &wt)
{
    // code here
    int n = val.size();
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, -1));
    for (int i = 0; i <= n; i++)
    {
        dp[i][0] = 0;
    }
    for (int i = 0; i <= W; i++)
    {
        dp[0][i] = 0;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= W; j++)
        {
            if (wt[i - 1] <= j)
            {
                dp[i][j] = max(
                    val[i - 1] + dp[i - 1][j - wt[i - 1]],
                    dp[i - 1][j]);
            }
            else
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    return dp[n][W];
}
int main()
{
    // Test case 1
    vector<int> values = {60, 100, 120}; // values of items
    vector<int> weights = {10, 20, 30};  // weights of items
    int W = 50;                          // knapsack capacity

    int maxValue = knapsack(W, values, weights);
    cout << "Maximum value that can be obtained = " << maxValue << endl;
    // Expected output: 220 (by taking items with values 100 and 120)

    // Test case 2
    vector<int> values2 = {1, 2, 3};
    vector<int> weights2 = {4, 5, 1};
    W = 4;

    maxValue = knapsack(W, values2, weights2);
    cout << "Test case 2 maximum value = " << maxValue << endl;
    // Expected output: 3

    return 0;
}