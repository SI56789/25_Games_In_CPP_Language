#include <iostream>
using namespace std;

int main() {
    int coins = 100, c, price;
    cout << "1 Shield 40 2 Potion 20 3 Sword 70: ";
    cin >> c;
    if (c == 1) price = 40;
    else if (c == 2) price = 20;
    else if (c == 3) price = 70;
    else { cout << "Invalid\n"; return 0; }
    if (price <= coins) { coins -= price; cout << "Purchased. Balance " << coins << "\n"; }
    else cout << "Not enough coins\n";
}