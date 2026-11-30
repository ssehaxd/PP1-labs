#include <iostream>
using namespace std;

int main() {

    int a, original, reversed = 0;
    cin >> a;
    original = a;
    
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