#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long even = 0, odd = 0;
    int pos = 1;
    while (n > 0) {
        long long d = n % 10;
        if (pos % 2 == 0) {
            even += d;
        } else {
            odd += d;
        }
        n /= 10;
        pos++;
    }
    cout << odd - even << endl;
    return 0;
}