#include <iostream>
#include <string>
using namespace std;

class Profile {
    string name;
    int score, level;
public:
    Profile(string n) : name(n), score(0), level(1) {}
    void addScore(int p) { score += p; if (score >= 100) level = 2; }
    void show() const { cout << name << " Score " << score << " Level " << level << "\n"; }
};

int main() {
    Profile p("Riya");
    p.addScore(120);
    p.show();
}