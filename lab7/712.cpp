#include <iostream>
using namespace std;

int ca[1000001], cb[1000001];

int main() {
    int n;
    cin >> n;

    int x;
    for (int i = 0; i < n; i++) {
        cin >> x;
        ca[x]++;
    }
    for (int i = 0; i < n; i++) {
        cin >> x;
        cb[x]++;
    }

    int cnt = 0;
    for (int v = 0; v <= 1000000; v++) {
        if (ca[v] < cb[v])
            cnt += ca[v];
        else
            cnt += cb[v];
    }

    cout << cnt << endl;
    return 0;
}