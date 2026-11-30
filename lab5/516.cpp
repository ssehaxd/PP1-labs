#include <iostream>
using namespace std;

int main() {
    int w, h, n;
    cin >> w >> h >> n;
    bool painted[100][100] = {};
    for (int k = 0; k < n; k++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for (int x = x1; x < x2; x++)
            for (int y = y1; y < y2; y++)
                painted[x][y] = true;
    }
    int cnt = 0;
    for (int x = 0; x < w; x++)
        for (int y = 0; y < h; y++)
            if (!painted[x][y]) cnt++;
    cout << cnt << endl;
    return 0;
}
