#include <iostream>
#include <cmath>
using namespace std;

int main() {

    long long a;
    cin >> a;

    if (a > 0 and (a & (a - 1)) ==  0) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;

}