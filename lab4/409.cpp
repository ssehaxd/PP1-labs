#include <iostream>
using namespace std;

int main() {
    long long n, l, r, b = 0;
    cin >> n >> l >> r;
    long long a[n];

    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long i = l - 1, j = r - 1;
    while (i < j) {
        swap(a[i], a[j]);
        i++;
        j--;
    }

    for (long long k = 0; k < n; k++) { 
        cout << a[k] << " ";
    }

    return 0;
}