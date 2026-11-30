#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;
    if (x > 0 && x < 10) {
        cout << x << endl;
    } else if (x == 10) {
        cout << "A" << endl;
    } else if (x == 11) {
        cout << "B" << endl;
    } else if (x == 12) {
        cout << "C" << endl;
    } else if (x == 13) {
        cout << "D" << endl;
    } else if (x == 14) {
        cout << "E" << endl;
    } else if (x == 15) {
        cout << "F" << endl;
    }
    return 0;
}