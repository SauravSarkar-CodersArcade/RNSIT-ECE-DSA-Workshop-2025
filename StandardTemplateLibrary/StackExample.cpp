#include<iostream>
#include<stack>
#include<queue>
using namespace std;
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(100);
    cout << "Top element: " << s.top() << endl; 
    queue<int> q; // FIFO
    q.push(10);
    q.push(20);
    q.push(100);
    cout << "Front Element: " << q.front() << endl;
    cout << "Back Element: " << q.back() << endl;
}