#include <iostream>
using namespace std;

int main() {
    int s[4] = {35, 80, 55, 65};
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 3 - i; j++)
            if (s[j] < s[j+1]) {
                int t = s[j];
                s[j] = s[j+1];
                s[j+1] = t;
            }
    for (int i = 0; i < 4; i++) cout << i+1 << ". " << s[i] << "\n";
}