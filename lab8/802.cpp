#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a;
    int x;
    while (cin >> x) {
        a.push_back(x);
    }
    if (a.empty()) {
        return 0;
    }

    const auto bounds = minmax_element(a.begin(), a.end());
    const int minimum = *bounds.first;
    const int maximum = *bounds.second;
    replace(a.begin(), a.end(), minimum, maximum);
    cout << a.front();
    for (auto it = a.begin() + 1; it != a.end(); ++it) {
        cout << ' ' << *it;
    }
    return 0;
}
