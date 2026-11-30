#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<long long> mn(m);
    vector<int> row(m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            long long x;
            cin >> x;
            if (i == 0 || x < mn[j]) {
                mn[j] = x;
                row[j] = i + 1;
            }
        }
    }
    long long sum = 0;
    cout << "coordinates of min elements:" << endl;
    for (int j = 0; j < m; j++) {
        cout << row[j] << ";" << j + 1 << endl;
        sum += mn[j];
    }
    cout << endl;
    cout << "Their sum:" << endl;
    cout << sum << endl;
    return 0;
}