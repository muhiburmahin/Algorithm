#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, amount;
    cout << "How many number of coins: ";
    cin >> n;

    int coins[n+1];
    cout << "Enter coin values: ";
    for (int i = 1; i <= n; i++)
    {
        cin >> coins[i];
    }

    cout << "Enter the target amount: ";
    cin >> amount;

    int table[n+1][amount+1];
    int choice[n+1][amount+1];

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= amount; j++)
        {
            if (j == 0)
            {
                table[i][j] = 0;
                choice[i][j] = -1;
            }
            else if (i == 0)
            {
                table[i][j] = INT_MAX;
                choice[i][j] = -1;
            }
            else if (j >= coins[i] && table[i][j - coins[i]] != INT_MAX &&
                     1 + table[i][j - coins[i]] < table[i-1][j])
            {
                table[i][j] = 1 + table[i][j - coins[i]];
                choice[i][j] = i;
            }
            else
            {
                table[i][j] = table[i-1][j];
                choice[i][j] = -1;
            }
        }
    }

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= amount; j++)
        {
            if (table[i][j] == INT_MAX)
            {
                cout << "INF\t";
            }
            else
            {
                cout << table[i][j] << "\t";
            }
        }
        cout << "\n";
    }

    if (table[n][amount] == INT_MAX)
    {
        cout << "Impossible to make the amount.\n";
    }
    else
    {
        cout << "Minimum number of coins: " << table[n][amount] << endl;
    }

    cout << "Coins used: ";
    int i = n, j = amount;
    while (j > 0 && i > 0)
    {
        if (choice[i][j] != -1)
        {
            cout << coins[choice[i][j]] << " ";
            j -= coins[choice[i][j]];
        }
        else
        {
            i--;
        }
    }
    cout << endl;

    return 0;
}
