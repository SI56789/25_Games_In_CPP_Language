#include <iostream>
using namespace std;

class Character {
    int hp;
public:
    Character() : hp(100) {}
    void damage(int d) { if (d > 0) hp -= d; if (hp < 0) hp = 0; }
    int health() const { return hp; }
};

int main() {
    Character hero;
    hero.damage(25);
    cout << "Health " << hero.health() << "\n";
    hero.damage(80);
    cout << "Health " << hero.health() << "\n";
    if (hero.health() == 0) cout << "Game over\n";
}