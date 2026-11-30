#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int a, b, c;
    cin >> a >> b >> c;
    cout << (long long)min({a, b, c}) << " " << (long long)max({a, b, c}) << endl;
    
}