#include <iostream>
#include <string>
using namespace std;

template <typename T>
void reversePrint(T arr[], int idx) {
    if (idx < 0) return;
    cout << arr[idx] << " ";
    reversePrint(arr, idx - 1);
}

int main() {
    int intList[5] = {1, 2, 3, 4, 5};
    cout << "Reversed integer array: ";
    reversePrint(intList, 4);
    cout << endl;

    string strList[4] = {"apple", "banana", "cherry", "date"};
    cout << "Reversed string array: ";
    reversePrint(strList, 3);
    cout << endl;

    return 0;
}