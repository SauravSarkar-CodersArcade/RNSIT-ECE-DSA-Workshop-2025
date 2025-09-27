#include<iostream>
#include<cstdlib>
using namespace std;
int main(){
    int n;
    cout << "Enter the size of the array:" << endl;
    cin >> n;
    int * arr = new int[n]; // Dynamic Array of size n
    cout << "Enter the " << n << " array elements:" << endl;
    for(int i=0; i<n; i++){
        cin >> arr[i]; 
    } 
    cout << "The " << n << " array elements are: " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " "; 
    }cout<< endl;
    // De-allocate
    delete [] arr;
    return 0;
}