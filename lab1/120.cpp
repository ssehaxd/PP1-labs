// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {

//     char a;
//     int b;
//     cin >> a >> b;
//     int c = ((int)a + b) % 26;
//     cout << (char)c << endl;

// }

#include <iostream>
using namespace std;

int main() {

    char a;
    int b;
    cin >> a >> b;

    int c = a - 'a';
    int d = (c + b) % 26;
    char res = 'a' + d;

    cout << res << endl;

}