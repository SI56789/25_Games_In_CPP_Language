#include <iostream>
using namespace std;

int main() {
    int c;
    cout << "1 Follow river 2 Enter cave: ";
    cin >> c;
    if (c == 1) cout << "You reach a village. You win!\n";
    else if (c == 2) cout << "A dragon blocks the cave. Mission failed!\n";
    else cout << "Invalid choice\n";
}