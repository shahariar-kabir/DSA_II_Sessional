#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> prices = {1099, 1550, 2000, 2575, 3000};
    int newPrice;
    cout << "Enter new product price: ";
    cin >> newPrice;
    prices.push_back(newPrice);
    sort(prices.begin(), prices.end());
    cout << "Updated sorted list: ";
    for (int i = 0; i < prices.size(); ++i)
    {
        cout << prices[i] << " ";
    }
    cout << endl;

    return 0;
}
