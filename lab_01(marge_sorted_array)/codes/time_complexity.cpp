#include <iostream>
using namespace std;
int main()
{
    int count = 1000;
    int flag = 0;
    int stepCount = 0;
    int stepCount2 = 0;
    int arr[count] = {};
    for (int i = 0; i < count; i++)
    {
        arr[i] = i;
    }

    int item_to_search = 999;

    for (int i = 0; i < count; i++)
    {
        if (arr[i] == item_to_search)
        {
            cout << "Item found at index: " << i << endl;
            int flag = 1;
            break;
        }
        stepCount++;
    }

    if (flag == 0)
    {
        cout << "Item not found" << endl;
    }
    cout << "Total steps taken: " << stepCount << endl;

    int low = 0, high = 999;
    int mid = 0;
    while (low <= high)
    {
        stepCount2++;
        mid = (low + high) / 2;
        if (arr[mid] == item_to_search)
        {
            cout << "Item found at index: " << mid << endl;
            flag = 1;
            break;
        }
        else if (arr[mid] < item_to_search)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    if (flag == 0)
    {
        cout << "Item not found" << endl;
        stepCount2++;
    }
    cout << "Total steps taken in binary search: " << stepCount2 << endl;
    return 0;
}