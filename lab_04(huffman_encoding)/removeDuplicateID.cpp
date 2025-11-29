#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> ID = {8, 10, 2, 5, 5, 15, 20, 1, 2, 5, 5, 8};
    for (int i = 0; i < ID.size(); i++)
    {
        for (int j = i + 1; j < ID.size();)
        {
            if (ID[i] == ID[j])
            {
                ID.erase(ID.begin() + j);
            }
            else
            {
                j++;
            }
        }
    }

    for (int i = 0; i < ID.size(); i++)
    {
        cout << ID[i] << " ";
    }
    return 0;
}
