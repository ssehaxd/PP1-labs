#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    long long S = 0;

    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        if (x > 0) {
            S += 1;
        }
    }

    cout << S << endl;
    return 0;
}