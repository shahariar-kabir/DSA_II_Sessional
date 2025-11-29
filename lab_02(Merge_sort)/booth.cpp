#include <iostream>
using namespace std;
bool booth[100];
int n;
void findBooth(int i, bool track = false)
{
    if (i == n)
    {
        if (!track)
        {
            cout << "no booth is found free \n";
            return;
        }
        if (booth[i])
        {
            cout << "Booth " << i + 1 << "is free \n";
            track = true;
        }
        findBooth(i+1, track);
    }

    int main(){
        cout << "Boot no. \n";
        cin << n;
        for (int i = 0; i < count; i++)
        {
            /* code */
        }
        
        return 0;
    }
}