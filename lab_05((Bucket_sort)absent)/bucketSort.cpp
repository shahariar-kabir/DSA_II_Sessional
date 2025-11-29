#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<float> &bucket)
{
    for (int i = 1; i < bucket.size(); i++)
    {
        for (int j = i; j > 0 && bucket[j - 1] > bucket[j]; j--)
        {
            swap(bucket[j], bucket[j - 1]);
        }
    }
}
void buckSort(float arr[], int n)
{
    vector<float> f[n];
    for (int i = 0; i < n; i++)
    {
        int input = n * arr[i];
        f[input].push_back(arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        insertionSort(f[i]);
    }
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < f[i].size(); j++)
        {
            arr[index++] = f[i][j];
        }
    }
}
int main()
{
    float arr[] = {0.25, 0.18, 0.16, 0.18, 0.54, 0.87, 0.65, 0.97, 0.41, 0.44, 0.55};
    int n = sizeof(arr) / sizeof(arr[0]);
    buckSort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}