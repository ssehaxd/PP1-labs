#include <iostream>
using namespace std;

int main() {

    bool a, b, c, d, e, f, g;
    cin >> a >> b >> c;

    d = a && b;
    e = a || c;
    f = !a;
    g = a ^ b;


    cout << d << " " << e << " " << f << " " << g << endl;
    return 0;
}