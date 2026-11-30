#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[10000], b[1000], c[1000];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    for (int i = 0; i < n; i++) {
        c[i] = a[i] - b[i];
        if (c[i] < 0) {
            c[i] = -c[i];
        }
    }

    for (int i = 0; i < n; i++) {
        cout << c[i] << " ";
    }
    cout << endl;
    return 0;
}