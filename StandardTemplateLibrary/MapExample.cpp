#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string, string> stateLanguages;
    stateLanguages.insert(pair<string, string>("Karnataka", "Kannada"));
    stateLanguages.insert(pair<string, string>("Goa", "Konkani"));
    stateLanguages.insert(pair<string, string>("Maharashtra", "Marathi"));
    stateLanguages["Bihar"] = "Bhojpuri";
    stateLanguages.erase("Goa");
    // stateLanguages.clear();
    for(auto pair : stateLanguages){
        cout << "State: " << pair.first << ", Language: " << pair.second
        << endl;
    }
    return 0; 
}
