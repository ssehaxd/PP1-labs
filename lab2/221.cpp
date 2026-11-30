#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double x;
    cin >> x;

    int a = round(x);
    int b = ceil(x);
    int c = floor(x);

    cout << a << " " << b << " " << c << endl;
}