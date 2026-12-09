#include <iostream>
using namespace std;

int main() {
    int a[4] = {2, 5, 2, 5}, x, y;
    cout << "Choose two positions 1-4: ";
    cin >> x >> y;
    if (x < 1 || x > 4 || y < 1 || y > 4 || x == y) cout << "Invalid\n";
    else if (a[x-1] == a[y-1]) cout << "Match found\n";
    else cout << "No match: " << a[x-1] << " and " << a[y-1] << "\n";
}