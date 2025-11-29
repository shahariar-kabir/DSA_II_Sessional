#include<iostream>
using namespace std;

int arr1[5] = {1, 2, 5, 8, 9};
    int arr2[5] = {3, 4, 6, 7, 10};
    int arr3[10];
    bool swapped;
void marged_array(){
        for(int i = 0; i < 5; i++){
            arr3[i] = arr1[i];
        }
        for(int i = 0; i < 5; i++){
            arr3[i+5] = arr2[i];
        }
    }
void sort_the_merged_array(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if(!swapped){
                break;
            }
    }
}
int main(){
    marged_array();
    sort_the_merged_array(arr3, 10);
    for(int i = 0; i < 10; i++){
        cout << arr3[i] << " ";
    }        
}