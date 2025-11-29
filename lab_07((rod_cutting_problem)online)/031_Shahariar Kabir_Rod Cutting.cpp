#include <bits/stdc++.h>
using namespace std;

int maximizeRevenue(vector<int> &values)
{
    int len = values.size();
    vector<int> revenue(len + 1, 0);

    for (int piece = 1; piece <= len; piece++)
    {
        for (int total = piece; total <= len; total++)
        {
            revenue[total] = max(revenue[total], values[piece - 1] + revenue[total - piece]);
        }
    }
    return revenue[len];
}

int main()
{
    vector<int> values = {2, 7, 9, 10, 12, 15, 17, 22};
    cout << "Maximum Revenue: " << maximizeRevenue(values) << endl;
    return 0;
}