#include <iostream>
#include <string>
using namespace std;

int main() {
    string net;
    int s = 0, a = 0;
    cin >> net;

    for (int i = 0; i < net.size(); i++) {
        if (net[i] >= 65 && net[i] <= 90) a += 1;
        else if (net[i] >= 97 && net[i] <= 122) s += 1;
    }
    cout << s << " " << a << endl;
    return 0;
}