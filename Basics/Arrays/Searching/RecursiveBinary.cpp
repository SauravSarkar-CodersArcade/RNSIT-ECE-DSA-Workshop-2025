#include<iostream>
using namespace std;
int binarySearch(int arr[], int key, int n, int s, int e){
    if( s <= e){
        int mid = (s+e)/2;
        if(arr[mid] == key){
            return mid;
        }else if(arr[mid] > key){
            return binarySearch(arr, key, n, s, mid-1);
        }else{
            return binarySearch(arr, key, n, mid+1, e);
        }
    }
    return -1;
}
int main(){
    int arr[] = {0,2,3,5,8,11,33};
    int n = 7;
    cout << binarySearch(arr, 333, n, 0, n-1);
    return 0;
}