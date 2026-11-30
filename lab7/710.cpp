#include <iostream>
using namespace std;

bool hasBook(long long a[], int n, long long x) {
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            return true;
        }
    }
    return false;
}

int main() {
    int n;
    cin >> n;

    long long a[100005];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long x;
    cin >> x;

    if (hasBook(a, n, x))
        cout << "Yes" << endl;
    else
        cout << "No" << endl;
    return 0;
}