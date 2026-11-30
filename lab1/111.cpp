#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int a, b, c;
    cin >> a >> b >> c;
    float sum = a + b + c;
    cout << fixed << setprecision(6) << sum / 3 << endl;
    // setprecision(6) задает количество знаков после запятой
    
}