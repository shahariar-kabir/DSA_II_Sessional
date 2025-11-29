#include<iostream>
using namespace std;
int partition(int arr[], int s, int e){
    int pivot = arr[s];
    int i = s + 1;
    int j = e;

    
};
void quickSort(int arr[], int s, int e){
    if(s<e){
        int p = partition(arr, s, e);
        quickSort(arr, s, p-1);
        quickSort(arr, p+1, e);
    }
}

int main(){
    int n = 5;
    int arr[n] = {4, 8, 5, 6, 9, 3};
    quickSort(arr, 0, n-1);

}
