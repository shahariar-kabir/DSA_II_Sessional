#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int n, target;
    cout << "Number of products: ";
    cin >> n;
    int arr[n];
    cout << "Enter sorted product IDs: ";
    for (int i = 0; i < n; ++i)
        cin >> arr[i];
    cout << "Enter product ID to search: ";
    cin >> target;

    int index = binarySearch(arr, n, target);
    if (index != -1)
        cout << "Product found at index " << index << endl;
    else
        cout << "Product not in inventory." << endl;
    return 0;
}