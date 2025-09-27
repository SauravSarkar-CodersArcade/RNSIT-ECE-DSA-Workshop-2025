#include<iostream>
using namespace std;
void bubbleSort(int arr[], int n){
    // 2 for loops 1. Passes 2. Swapping
    for(int i=1; i<n; i++){ // Iterations // Rounds // Passes
        for(int j=0; j<n-1; j++){ // Swapping Logic
            if(arr[j] > arr[j+1]){ 
                swap(arr[j], arr[j+1]);
            }
        }
    }
}
int main(){
    int arr[] = {22,-1,0,44,3,5,1,1,1};
    bubbleSort(arr, 9);
    for(int x : arr){
        cout << x << " ";
    }
    return 0;
}