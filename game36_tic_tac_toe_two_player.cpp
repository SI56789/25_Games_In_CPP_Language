#include <iostream>
using namespace std;

void show(char b[]) {
    cout << b[0] << "|" << b[1] << "|" << b[2] << "\n-+-+-\n"
         << b[3] << "|" << b[4] << "|" << b[5] << "\n-+-+-\n"
         << b[6] << "|" << b[7] << "|" << b[8] << "\n";
}

bool win(char b[], char p) {
    int w[8][3] = {{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    for (auto &a : w)
        if (b[a[0]] == p && b[a[1]] == p && b[a[2]] == p) return true;
    return false;
}

int main() {
    char b[9] = {'1','2','3','4','5','6','7','8','9'}, p = 'X';
    for (int t = 0; t < 9; t++) {
        int n;
        show(b);
        cout << p << " choose 1-9: ";
        cin >> n;
        if (n < 1 || n > 9 || b[n-1] == 'X' || b[n-1] == 'O') {
            cout << "Invalid\n";
            --t;
            continue;
        }
        b[n-1] = p;
        if (win(b, p)) {
            show(b);
            cout << p << " wins\n";
            return 0;
        }
        p = p == 'X' ? 'O' : 'X';
    }
    show(b);
    cout << "Draw\n";
}