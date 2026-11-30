#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a;
    int x;
    while (cin >> x && x != 0) {
        a.push_back(x);
    }
    int n = a.size();
    for (int i = 0; i < n / 2; i++) {
        cout << a[i] + a[n - 1 - i] << " ";
    }
    if (n % 2 == 1) {
        cout << a[n / 2];
    }
    return 0;
}
