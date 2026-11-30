#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    double c = sqrt(pow(a, 2) + pow(b, 2));
    printf("%.3f", c);

    return 0;
}