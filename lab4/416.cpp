#include <iostream>
using namespace std;

int main() {
    long long n, c = 0;
    cin >> n;
    long long a[n];
    
    for(long long i = 0; i < n; i++) {
        cin >> a[i];
    }

    for(long long i = 0; i < n; i++) {
        if (a[i] == 7 || a[i] % 10 == 7) c++;
    }

    cout << c << endl;
    return 0;
}