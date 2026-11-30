#include <iostream>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    if (x < 0 || x > 7 || y < 0 || y > 7) {
        cout << "Impossible" << endl;
        return 0;
    }
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            char c;
            if (i == x && j == y) c = '1';
            else if (i == x || j == y || i - j == x - y || i + j == x + y) c = '2';
            else c = '*';
            cout << c;
            if (j < 7) cout << " ";
        }
        cout << endl;
    }
    return 0;
}