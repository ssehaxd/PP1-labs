#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;

    int pos = 0;
    while (a > 0) {
        if (a % 2 == 1) {
            cout << pos << endl;
            return 0;
        }
        a /= 2;
        pos++;
    }
    return 0;
}