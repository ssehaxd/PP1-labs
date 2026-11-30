#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int n;
    cin >> n;
    double sum = 0;
    long long credits = 0;
    for (int i = 0; i < n; i++) {
        int a, b, f, c;
        cin >> a >> b >> f >> c;
        int total = a + b + f;
        double gp;
        if (a + b < 30 || f < 20 || total < 50) {
            gp = 0;
        } else if (total >= 95) {
            gp = 4;
        } else {
            gp = 1 + (total - 50) / 5 / 3.0;
        }
        sum = sum + gp * c;
        credits = credits + c;
    }
    double gpa = credits == 0 ? 0.0 : sum / credits;
    printf("%.6f", gpa);
    return 0;
}
