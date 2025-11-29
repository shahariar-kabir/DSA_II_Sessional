#include <iostream>
using namespace std;

int main()
{
    int bookIDs[10] = {101, 101, 105, 105, 110, 112, 112, 115, 120, 120};
    int n = 10;

    cout << "Original Book IDs: ";
    for (int i = 0; i < n; i++)
        cout << bookIDs[i] << " ";
    cout << endl;

    int newSize = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == 0 || bookIDs[i] != bookIDs[i - 1])
        {
            bookIDs[newSize] = bookIDs[i];
            newSize++;
        }
    }
    cout << "Cleaned Book IDs: ";
    for (int i = 0; i < newSize; i++)
        cout << bookIDs[i] << " ";
    cout << endl;

    return 0;
}
