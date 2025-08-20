#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, amount;
    cout << "Enter number of coin types: ";
    cin >> n;

    int coins[101];
    cout << "Enter coin values: ";
    for (int i = 1; i <= n; i++)
    {
        cin >> coins[i];
    }

    cout << "Enter target amount: ";
    cin >> amount;

    int dp[100][102];

    for (int i = 0; i <= n; i++)
    {
        dp[i][0] = 0;
    }

    for (int j = 0; j <= amount; j++)
    {
        dp[0][j] =j;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= amount; j++)
        {
            if (coins[i] <= j)
            {
                dp[i][j] = min(dp[i][j - coins[i]] + 1, dp[i - 1][j]);
            }
            else
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }


    cout << "Minimum coins needed: " << dp[n][amount] << endl;

    return 0;

}

