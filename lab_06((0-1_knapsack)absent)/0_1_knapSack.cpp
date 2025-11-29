#include <bits/stdc++.h>
using namespace std;

int knapsackBruteForce(int W, vector<int> &wt, vector<int> &val, int n)
{
    int maxValue = 0;
    int totalSubsets = 1 << n;

    for (int mask = 0; mask < totalSubsets; mask++)
    {
        int totalWeight = 0, totalValue = 0;
        for (int i = 0; i < n; i++)
        {
            if (mask & (1 << i))
            {
                totalWeight += wt[i];
                totalValue += val[i];
            }
        }
        if (totalWeight <= W)
            maxValue = max(maxValue, totalValue);
    }
    return maxValue;
}

int main()
{
    int n, W;

    cout << "Enter number of items and knapsack capacity: ";
    cin >> n >> W;

    vector<int> val(n), wt(n);

    cout << "Enter values of items: ";
    for (int i = 0; i < n; i++)
        cin >> val[i];

    cout << "Enter weights of items: ";
    for (int i = 0; i < n; i++)
        cin >> wt[i];

    cout << "Maximum value in Knapsack = "
         << knapsackBruteForce(W, wt, val, n) << endl;

    return 0;
}
