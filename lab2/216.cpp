#include <iostream>
using namespace std;

int main() {

    int a;
    cin >> a;

    long long s = 0;

    for (int i = 0; i < a; i++) {
        long long x;
        cin >> x;
        s += x;
    }
    cout << s << endl;
    return 0;
}