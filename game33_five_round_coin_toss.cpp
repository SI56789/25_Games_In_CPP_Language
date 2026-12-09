#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned)time(nullptr));
    int p, t, s = 0;
    for (int i = 1; i <= 5; i++) {
        cout << "0 Heads 1 Tails: ";
        cin >> p;
        t = rand() % 2;
        cout << (t ? "Tails" : "Heads") << "\n";
        if (p == t) ++s;
    }
    cout << "Score " << s << "/5\n";
}