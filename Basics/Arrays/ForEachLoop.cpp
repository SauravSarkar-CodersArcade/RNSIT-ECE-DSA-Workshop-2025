#include<iostream>
using namespace std;
int main(){
    int arr[] = {100,23,45,67,12};
    // 20 bytes / 4 bytes = 5 
    int size = sizeof(arr) / sizeof(arr[0]);
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }cout << endl;
    // Enhanced For Loop / For Each Loop
    for(int x : arr){
        cout << x << " ";
    }cout << endl;
    char letters[] = {'R','N','S','I','T'};
    // auto : iterator 
    for(auto x : letters){
        cout << x << " ";
    }
    return 0;
}