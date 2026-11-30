#include <iostream>
using namespace std;

bool isLucky(long long n) {
    int last = n % 10;
    if (last == 0) return false;

    int sum = 0;
    for (; n > 0; n /= 10) {
        sum += n % 10;
    }

    return sum % last == 0;
}

int main() {
    long long n;
    cin >> n;

    if (isLucky(n))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
    return 0;
}