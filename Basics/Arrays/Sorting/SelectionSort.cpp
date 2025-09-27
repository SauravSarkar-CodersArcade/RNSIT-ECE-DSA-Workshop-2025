#include<iostream>
using namespace std;
void selectionSort(int arr[], int n){
    for(int i=0; i < n-1; i++){
        int minIndex = i; // We assume i to be the min index
        for(int j=i+1; j<n; j++){ // Remaining part of the array
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
        }
        // If our assumption is wrong, we need to swap
        if(minIndex != i){
            swap(arr[i], arr[minIndex]);
        }
    }
}
int main(){
    int arr[] = {22,-1,0,44,3,5,1,1,1};
    selectionSort(arr, 9);
    for(int x : arr){
        cout << x << " ";
    }
    return 0;
}