#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    set<string> s;
    for (int i = 0; i < n; i++) {
        string name;
        cin >> name;
        s.insert(name);
    }
    cout << s.size();
    return 0;
}
