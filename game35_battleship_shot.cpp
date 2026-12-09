#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned)time(nullptr));
    int x = rand() % 5 + 1, y = rand() % 5 + 1, r, c;
    cout << "Fire row column 1-5: ";
    cin >> r >> c;
    if (r == x && c == y) cout << "Hit!\n";
    else cout << "Miss. Target " << x << "," << y << "\n";
}