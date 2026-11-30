#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a = 5;
    double b = 3;
    int c = 10;
    cout << sqrt(a); // возвращает double из любого формата
    cout << max(a, c); // max принимает только int
    cout << abs(b);
    return 0;

}