#include <iostream>
using namespace std;

int main() {

    int a;
    cin >> a;

    long long m, x;
    cin >> m;
    int pos = 0;
    for (int i = 0; i < a; i++) {
        cin >> x;
        if (x == m) {
            pos = i + 1;
        }
    }
    cout << pos << endl;
    return 0;
}