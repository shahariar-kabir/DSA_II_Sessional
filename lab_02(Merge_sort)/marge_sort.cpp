#include<iostream>
using namespace std;

void margeArray(int arr[], int left, int mid, int right){
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int arr1[n1], arr2[n2];

    for (int i = 0; i < n1; i++){
        arr1[i] = arr[i];
    }
    for (int i = 0; i < n2; i++){
        arr2[i] = arr[n1 + i];
    }

int i = 0, j = 0, k = left;
 while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            arr[k] = arr1[i];
            i++;
        } else {
            arr[k] = arr2[j];
            k++;
        }
        j++;
    }

    while (i < n1) {
        arr[k] = arr1[i];

    }

    while (j < n2) {
        arr[k++] = arr2[j++];
    }

}

void divideArray(int arr[], int left, int right){
    int mid = left + (right - left)/2;
    if(left >= right){
        return;
    }
    divideArray(arr, left, mid);
    divideArray(arr, mid+1, right);
    margeArray(arr, left, mid, right);
}


int main(){
    int arr[] = {2,1,20,40,30,15,7,9}; 
    int lan = 8;
    divideArray(arr, 0, lan - 1);
    
    for (int i = 0; i < lan; i++)
    {
        cout << arr[i] << " ";
    }
    
}