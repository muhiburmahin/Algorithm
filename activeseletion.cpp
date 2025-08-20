#include <bits/stdc++.h>
using namespace std;

void printMaxActivities(int s[], int f[], int n)
{
    int i = 0, count = 1;
    cout << "\nSelected activity indices:\n";
    cout << " " << i + 1;

    for (int j = 1; j < n; j++)
    {
        if (s[j] >= f[i])
        {
            count++;
            cout << "\t" << j + 1;
            i = j;
        }
    }

    cout << "\nTotal activities selected: " << count << endl;
}

int main()
{
    int n;
    cout << "Enter number of activities: ";
    cin >> n;

    int s[n], f[n];

    cout << "Enter start times:\n";
    for (int i = 0; i < n; i++)
        cin >> s[i];

    cout << "Enter finish times:\n";
    for (int i = 0; i < n; i++)
        cin >> f[i];

    for (int k = 0; k < n; k++)
    {
        for (int l = k + 1; l < n; l++)
        {
            if (f[k] > f[l])
            {
                swap(f[k], f[l]);
                swap(s[k], s[l]);
            }
        }
    }
    printMaxActivities(s, f, n);

    return 0;
}

