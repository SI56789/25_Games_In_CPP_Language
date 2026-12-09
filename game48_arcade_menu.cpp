#include <iostream>
using namespace std;

int main() {
    int c, n, m;
    cout << "1 Add 2 Even/Odd 3 Square: ";
    cin >> c;
    switch (c) {
        case 1:
            cout << "Two numbers: ";
            cin >> n >> m;
            cout << "Sum " << n + m << "\n";
            break;
        case 2:
            cout << "Number: ";
            cin >> n;
            cout << (n % 2 == 0 ? "Even\n" : "Odd\n");
            break;
        case 3:
            cout << "Number: ";
            cin >> n;
            cout << "Square " << n * n << "\n";
            break;
        default:
            cout << "Invalid\n";
    }
    return 0;
}