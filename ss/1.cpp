#include <iostream>
using namespace std;

int main() {

    int a;
    cin >> a;

    if (a >= 90){
        cout << "A" << endl;
    } else if (a >= 70 && a < 90) {
        cout << "B" << endl;
    } else if (a >= 50 && a < 70) {
        cout << "C" << endl;
    } else if (a < 50) {
        cout << "D" << endl;
    } else {
        cout << "INVALID" << endl;
    }

    return 0;

}