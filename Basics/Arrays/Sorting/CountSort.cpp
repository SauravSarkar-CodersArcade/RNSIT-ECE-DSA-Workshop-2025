#include<iostream>
using namespace std;
void countSort(int arr[], int size){
    // Find the max value
    int k = arr[0]; // Let's say the 1st element is the max
    for(int i=1; i<size; i++){
        if(arr[i] > k){
            k = arr[i];
        }
    }
    // Create a count array of (0-max)
    int * count = new int[k+1]; // It's having garbage values
    for(int i=0; i<k+1; i++){
        count[i] = 0; // So we initialize all values to 0
    }
    // Calculate the frequency of all the elements of the array
    for(int i=0; i<size; i++){
        count[arr[i]]++;
    }
    // Calculate the cumulative frequency
    for(int i=1; i<=k; i++){
        // curr = curr + prev
        count[i] += count[i-1];
    }
    // Create the output array
    int output[size];
    // Start from the end of the array
    for(int i=size-1; i>=0; i--){
        output[--count[arr[i]]] = arr[i];
    }
    // Copy the output back to the input
    for(int i=0; i<size; i++){
        arr[i] = output[i];
    }
}
int main(){
    int arr[] = {1,3,2,3,4,1,6,4,3};
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "Before Sorting: " << endl;
    for(int x : arr){
        cout << x << " ";
    }cout<<endl;
    countSort(arr, size);
    cout << "After Sorting: " << endl;
    for(int x : arr){
        cout << x << " ";
    }
    return 0;
}