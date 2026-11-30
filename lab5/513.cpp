#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int row[1000];
    for (int i = 0; i < n; i++) {
        int mx = -1;
        for (int j = 0; j < n; j++) {
            cin >> row[j];
            if (row[j] > mx) mx = row[j];
        }
        for (int j = 0; j < n; j++) {
            cout << mx;
            if (j < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}