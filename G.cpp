#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int H, W;
    int r1 = -1, r2 = -1, x1 = -1, x2 = -1;
    cin >> H >> W;

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            char cell;
            cin >> cell;
            if (cell == 'o') {
                if (r1 == -1) {
                    r1 = i;
                    x1 = j;
                } else {
                    r2 = i;
                    x2 = j;
                }
            }
        }
    }
    cout << abs(r1 - r2) + abs(x1 - x2) << endl;
    return 0;
}
