#include <iostream>
#include <vector>
using namespace std;

int findMissing(const vector<int>& a) {
    int n = static_cast<int>(a.size());
    int expected = n * (n + 1) / 2;
    int real = 0;
    for (int value : a) {
        real += value;
    }
    return expected - real;
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << findMissing(a);
    return 0;
}
