#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned)time(nullptr));
    int a = rand() % 6 + 1, b = rand() % 6 + 1;
    cout << "You: " << a << " Computer: " << b << "\n";
    if (a > b) cout << "You win\n";
    else if (a < b) cout << "Computer wins\n";
    else cout << "Draw\n";
}