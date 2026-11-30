#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    int k = 1;
    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; j++) a[top][j] = k++;
        top++;
        for (int i = top; i <= bottom; i++) a[i][right] = k++;
        right--;
        if (top <= bottom) {
            for (int j = right; j >= left; j--) a[bottom][j] = k++;
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) a[i][left] = k++;
            left++;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j];
            if (j < n - 1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}