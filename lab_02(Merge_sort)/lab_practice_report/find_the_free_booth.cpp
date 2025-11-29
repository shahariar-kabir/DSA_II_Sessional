#include <iostream>
using namespace std;

bool booths[100];  
int n;
void FreeBooth(int i, bool found = false) {
    if (i==n) { 
        if (!found) 
            cout << "No booth available \n";
        return;
    }
    if (booths[i]) {
        cout << "Booth " << i + 1 << " is free \n";
        found = true;
    }
    FreeBooth(i + 1, found);
}
int main() {
    cout << "Enter number of booths: ";
    cin >> n;
    cout << "Enter booth status (1 = free, 0 = occupied): \n";
    for (int i = 0; i < n; i++) {
        cin >> booths[i];
    }
    FreeBooth(0); 
    return 0;
}
