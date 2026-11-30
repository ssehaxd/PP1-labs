#include <iostream>
using namespace std;

int blabla(int n) {
    int m = 1;
    while (m < n) {
        m = (m << 1) | 1;
    }
    return n ^ m;
    }
int main() {
    int a;
    cin >> a;
    int b = blabla(a);
    cout << b << endl;
    return 0;
}