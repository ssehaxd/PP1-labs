#include <iostream>
using namespace std;

int main() {
    int x, i = 1;
    cin >> x;

    while (true) {
        if (i * i >= x){
            cout << i;
            break;
        }
    }
    return 0;
}