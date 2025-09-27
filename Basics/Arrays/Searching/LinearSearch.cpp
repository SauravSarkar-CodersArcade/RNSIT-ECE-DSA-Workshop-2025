#include<iostream>
using namespace std;
int linearSearch(int arr[], int key, int n){
    for(int i=0; i<n; i++){
        if(arr[i] == key){
            return i;
        }
    }
    return -1; // Not found
}
int main(){
    int arr[] = {9,7,1,2,3,0};
    int n = 6;
    cout << linearSearch(arr, 100, n);
    return 0;
}