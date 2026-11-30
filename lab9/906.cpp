#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    set<string> s;
    string login;

    for (int i = 0; i < n; i++) {
        cin >> login;

        if (s.count(login) == 0) {
            s.insert(login);
            cout << "new user added" << endl;
        } else {
            cout << "user already exists" << endl;
        }
    }

    return 0;
}