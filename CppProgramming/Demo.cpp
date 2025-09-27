#include<iostream>
using namespace std;
// stream - continuous flow of 1's & 0's (bytes)
namespace raunak{
    int x = 100;
    void add(int a, int b){
        cout << a + b << endl;
    }
}
namespace uday{
    void add(int a, int b){
        cout << a + b << endl;
    }
}
int main(){
    cout << "RNSIT" << endl;
    cout << "ECE-Department" << endl;
    bool status = true;
    cout << status << endl;
    string college_name;
    cout << "Enter the college name:" << endl;
    getline(cin, college_name);
    cout << college_name << endl;
    raunak::add(1,2);
    uday::add(10,20);
    cout << "\n" << raunak::x;
    return 0;
}