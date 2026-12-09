#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> bag = {"Key", "Map", "Potion"};
    cout << "Inventory\n";
    for (const string &x : bag) cout << "- " << x << "\n";
}