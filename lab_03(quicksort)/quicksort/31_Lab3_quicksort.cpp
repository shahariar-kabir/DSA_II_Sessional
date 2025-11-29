#include<iostream>
#include<vector>
#include<algorithm>
 using namespace std;

 int partition(vector<int> &arr, int st, int end){
    int index = st-1, pivot = arr[end];
    for(int j=st; j<end;j++){
        if(arr[j] <= pivot){
            index++;
            swap(arr[j], arr[index]);
        }
    }
    index++;
    swap(arr[end], arr[index]);
    return index;

 }
 void QS(vector<int> &arr, int st, int end){
   if(st < end){
    int pivIndex = partition(arr, st, end);
    QS(arr, st, pivIndex-1);
    QS(arr,pivIndex+1, end);

}
 }
 int main()
 {
     vector<int> arr = {12, 50, 60, 10, 30, 100, 87};
     QS(arr, 0, arr.size()-1);
     for (int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
     }
     return 0;
 }