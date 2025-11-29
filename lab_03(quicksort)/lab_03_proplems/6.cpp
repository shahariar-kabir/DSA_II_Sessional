#include <iostream>
using namespace std;

int main()
{
    int scores[6] = {88, 92, 79, 93, 85, 100};

    int highestScore = scores[0];
    int index = 0;

    for (int i = 1; i < 6; ++i)
    {
        if (scores[i] > highestScore)
        {
            highestScore = scores[i];
            index = i;
        }
    }

    cout << "Highest score: " << highestScore << endl;
    cout << "Index of highest score: " << index << endl;

    return 0;
}