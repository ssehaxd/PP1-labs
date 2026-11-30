#include <iostream>
using namespace std;

int main() {

    int a, b, c;
    cin >> a >> b >> c;

    bool triangle = ((a == b) || (a == c) || (b == c)) && ((a + b > c) && (a + c > b) && (b + c > a));
    if (triangle == true) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;

}