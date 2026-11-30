#include <iostream>
using namespace std;

void printReverse(long long a[], int n) {
    for (int i = n - 1; i >= 0; i--) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;

    long long a[100000];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    printReverse(a, n);
    return 0;
}