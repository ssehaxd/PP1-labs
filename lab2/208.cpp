#include <iostream>
using namespace std;

int main() {

    int a;
    cin >> a;

    if (a % 2 != 0) {
        cout << "Super" << endl;
    } else if (a % 2 == 0 && a >= 2 && a <= 5) {
        cout << "Not Super" << endl;
    } else if (a % 2 == 0 && a >= 10 && a <= 20) {
        cout << "Super" << endl;
    } else if (a > 20) {
        cout << "Not Super" << endl;
    }
    
    return 0;

}