#include<bits/stdc++.h>
using namespace std;

struct item
{
    string name;
    double weight, price, unityprice;
};

bool compare(item a, item b)
{
    return a.unityprice > b.unityprice;
}

int main()
{
    int n;
    double capacity;
    cout << "n : capacity :\n";
    cin >> n >> capacity;
    item arr[n+3];
    cout << "name : weight : price : " << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i].name >> arr[i].weight >> arr[i].price;
        arr[i].unityprice = arr[i].price / arr[i].weight;
    }

    sort(arr, arr + n, compare);

    double totalProfit = 0.0;
    double remaining = capacity;

    cout << "\nSelected items:\n";
    for (int i = 0; i < n; i++)
    {
        if (remaining <= 0)
            break;

        double weight = min(arr[i].weight, remaining);
        double itemProfit = weight * arr[i].unityprice;
        totalProfit += itemProfit;
        remaining -= weight;

        cout << arr[i].name << "  " << weight << "  " << remaining << " Profit: " << itemProfit << endl;
    }

    cout << "\nTotal Profit: " << totalProfit << endl;
    return 0;
}


