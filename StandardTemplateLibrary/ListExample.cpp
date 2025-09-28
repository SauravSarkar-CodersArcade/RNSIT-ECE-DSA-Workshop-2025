#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    list<int> lst1; // Default Constructor
    list<int> lst2(3,10); // 10 10 10
    list<int> lst3(lst2); // Copy Constructor
    for(int x : lst3){
        cout << x << " ";
    }
    cout << endl;
    for(auto x : lst3){
        cout << x << " ";
    }
    cout << endl;
    for(list<int>::iterator it = lst3.begin(); it != lst3.end(); ++it){
        cout << *it << " ";
    }
    return 0;
}