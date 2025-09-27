#include<iostream>
using namespace std;
int main(){
    int n, m;
    cout << "Enter the size of the array(nxm):" << endl;
    cin >> n >> m;
    int ** arr = new int * [n]; // n x n matrix
    cout << "Enter the array elements:" << endl;
    for(int i=0; i<n; i++){
        // We have to allocate the size of each row
        arr[i] = new int[m]; // This creates a row of n size
        for(int j=0; j<m; j++){
            cin >> arr[i][j];
        }
    }
    cout << "The array elements are:" << endl;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout << arr[i][j] << " ";
        }cout << endl;
    }
    delete [] arr;
    return 0;
}