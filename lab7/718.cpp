#include <iostream>
using namespace std;

void decToHex(int n) {
    if (n == 0) {
        cout << 0 << endl;
        return;
    }

    char digits[] = "0123456789ABCDEF";
    char res[100];
    int len = 0;

    while (n > 0) {
        res[len] = digits[n % 16];
        len++;
        n = n / 16;
    }

    for (int i = len - 1; i >= 0; i--) {
        cout << res[i];
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;

    decToHex(n);
    return 0;
}