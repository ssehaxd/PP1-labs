#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a;
    int x;
    while (cin >> x) {
        a.push_back(x);
    }
    long long sum = 0;
    for (int value : a) {
        sum += value;
    }
    cout << sum;
    return 0;
}
