#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string line;
    getline(cin, line);

    int X;
    cin >> X;

    int present[1001] = {0};
    stringstream ss(line);
    int v;
    while (ss >> v) {
        present[v] = 1;
    }

    int cnt = 0;
    for (int id = 1; id <= 100; id++) {
        if (present[id] == 0) {
            cnt++;
            if (cnt == X) {
                cout << id << endl;
                return 0;
            }
        }
    }

    cout << -1 << endl;
    return 0;
}