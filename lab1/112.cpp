#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double a;
    cin >> a;
    double farenheit = a * 9 / 5 + 32;
    cout << fixed << setprecision(6) << farenheit << endl;
    
}