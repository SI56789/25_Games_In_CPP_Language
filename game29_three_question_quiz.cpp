#include <iostream>
using namespace std;

int main() {
    int a, s = 0;
    cout << "Capital of India? 1 Mumbai 2 New Delhi 3 Pune: ";
    cin >> a;
    if (a == 2) ++s;
    cout << "Bits in a byte? 1 Four 2 Eight 3 Sixteen: ";
    cin >> a;
    if (a == 2) ++s;
    cout << "C++ file extension? 1 .c 2 .cpp 3 .txt: ";
    cin >> a;
    if (a == 2) ++s;
    cout << "Score " << s << "/3\n";
}