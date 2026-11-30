#include <cstdio>
#include <iostream>
using namespace std;

double percent(int n, int m) {
    return m * 100.0 / n;
}

int main() {
    int n, m;
    cin >> n >> m;

    printf("%.3f", percent(n, m));
    return 0;
}