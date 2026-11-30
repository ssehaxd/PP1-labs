#include <iostream>
using namespace std;

int main() {

    int a;
    cin >> a;
    int numbers = 0;
    
    for (int i = 0; i <= a; i++) {
        numbers += i;
    }

    cout << numbers << endl;
    return 0;

}