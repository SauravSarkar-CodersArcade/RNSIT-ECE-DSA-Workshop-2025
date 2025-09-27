#include<iostream>
using namespace std;
int binarySearch(int arr[], int key, int n){
    int s = 0;
    int e = n - 1;
    // Edge Cases 
    while (s <= e){
        int mid = (s+e)/2;
        if(arr[mid] == key){
            return mid;
        }else if(arr[mid] > key){
            e = mid - 1; //  Go To LHS
        }else{
            s = mid + 1; // Go To RHS
        }
    }
    return -1; // Not found
}
int main(){
    int arr[] = {0,2,3,5,8,11,33};
    int n = 7;
    cout << binarySearch(arr, 5, n);
    return 0;
}