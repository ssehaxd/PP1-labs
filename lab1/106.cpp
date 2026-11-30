#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;
    int first = n / 100;
    int last = n % 10;
    cout << first << " " << last << endl;
    
}