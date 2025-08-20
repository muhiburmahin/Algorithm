#include <bits/stdc++.h>
using namespace std;

struct Item {
    string name;
    int price, weight;
};

int main() {
    int n, cap;
    cin >> n >> cap;

    Item a[n+2];
    int arr[n+2][n+2];

    for (int i = 0; i < n; i++) {
        cin >> a[i].name >> a[i].weight >> a[i].price;
    }

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= cap; j++) {
            if (i == 0 || j == 0)
                arr[i][j] = 0;
            else if (a[i - 1].weight <= j)
                arr[i][j] = max(arr[i - 1][j],
                                a[i - 1].price + arr[i - 1][j - a[i - 1].weight]);
            else
                arr[i][j] = arr[i - 1][j];
        }
    }

    cout << "Maximum Profit: " << arr[n][cap] << endl;

    return 0;
}

