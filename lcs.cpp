#include <bits/stdc++.h>
using namespace std;

int main()
{
    string x, y;
    cin >> x >> y;
    int n = x.size();
    int m = y.size();

    int arr[n+1][m+1];
    char track[n+1][m+1];

    for (int i = 0; i <= n; i++)
        arr[i][0] = 0;
    for (int j = 0; j <= m; j++)
        arr[0][j] = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (x[i-1] == y[j-1])
            {
                arr[i][j] = arr[i-1][j-1] + 1;
                track[i][j] = 'D';
            }
            else
            {
                if (arr[i-1][j] >= arr[i][j-1])
                {
                    arr[i][j] = arr[i-1][j];
                    track[i][j] = 'U';
                }
                else
                {
                    arr[i][j] = arr[i][j-1];
                    track[i][j] = 'L';
                }
            }
        }
    }
    for (int i = 0; i <= n; i++)
    {
        if (i == 0) cout << " ";
        else cout << x[i-1];
        for (int j = 0; j <= m; j++)
        {
            cout << " " << arr[i][j];
        }
        cout << "\n";
    }
    cout << arr[n][m] << "\n";

    string lcs;
    int i = n, j = m;
    while (i > 0 && j > 0)
    {
        if (track[i][j]=='D')
        {
            lcs.push_back(x[i-1]);
            i--;
            j--;
        }
        else if (track[i][j] =='U')
        {
            i--;
        }
        else
        {
            j--;
        }
    }
    reverse(lcs.begin(), lcs.end());

    cout << lcs;

    return 0;
}

