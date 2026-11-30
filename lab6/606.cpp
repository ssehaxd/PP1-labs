#include <iostream>
#include <string>
using namespace std;

int main() {
    string plov;
    char ch;
    int n, c = 0;
    cin >> plov >> ch >> n;
    
    for(int i = 0; i < plov.size(); i++) {
        if (plov[i] == ch) c += 1;
    }

    if (n == c) cout << "YES";
    else if (n != c) cout << "NO";
    return 0;
}