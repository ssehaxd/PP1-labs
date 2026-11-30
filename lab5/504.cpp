#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long mx = 0;
    long long pos = 0;
    for (long long i = 0; i < n; i++) {
        for (long long j = 0; j < n; j++) {
            long long x;
            cin >> x;
            if (i == j) {
                if (i == 0 || x > mx) {
                    mx = x;
                    pos = i + 1;
                }
            }
        }
    }
    cout << "Maximum element is: " << mx << " " << "with coordinates: " << pos << ";" << pos << endl;
    return 0;
}