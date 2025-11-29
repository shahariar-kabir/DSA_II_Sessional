#include <iostream>
using namespace std;

int sum(int arr[], int size)
{
    if (size <= 0)
    {
        return 0;
    }
    return arr[size - 1] + sum(arr, size - 1);
}

int main()
{
    int arr[5];
    cout << "write 5 numbers: ";
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    cout << "Sum: " << sum(arr, 5);
}