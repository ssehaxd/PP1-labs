#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;

    if (a < 0) {
        int b = a - (a * 2);
        cout << b << endl;
    } else {
        cout << a << endl;
    }

    return 0;
}