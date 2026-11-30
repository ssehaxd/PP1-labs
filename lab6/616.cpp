#include <iostream>
#include <string>
using namespace std;

int main() {
    string w;
    while (cin >> w) {
        bool lie = false;
        for (int i = 0; i < w.size(); i++) {
            if (w[i] >= '0' && w[i] <= '9') {
                lie = true;
                break;
            }
        }
        if (!lie) {
            cout << w << endl;
        }
    }
    return 0;
}