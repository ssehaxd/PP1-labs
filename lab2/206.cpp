#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int a;
    cin >> a;
    int reversed = 0;
    int original = a;
    while (a != 0) {
        reversed = reversed * 10 + (a % 10);
        a /= 10;
    }
    if (original == reversed) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;

}