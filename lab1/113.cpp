#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double r;
    cin >> r;
    double pi = 3.14159265358979;
    cout << fixed << setprecision(6) << pi * r * r << " " << 2 * pi * r << endl;
    
}