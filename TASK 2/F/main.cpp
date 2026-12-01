#include <iostream>
using namespace std;

int main() {
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;
    if (h1 + h2 + h3 != w1 + w2 + w3) {
        cout << 0 << '\n';
        return 0;
    }

    int ans = 0;

    for (int a11 = 1; a11 <= 30; ++a11) {
        for (int a12 = 1; a12 <= 30; ++a12) {
            int a13 = h1 - a11 - a12;
            if (a13 < 1) continue;

            for (int a21 = 1; a21 <= 30; ++a21) {
                int a31 = w1 - a11 - a21;
                if (a31 < 1) continue;

                for (int a22 = 1; a22 <= 30; ++a22) {
                    int a23 = h2 - a21 - a22;
                    int a32 = w2 - a12 - a22;
                    int a33 = h3 - a31 - a32;

                    if (a23 >= 1 && a32 >= 1 && a33 >= 1) {
                        ans++;
                    }}
            }}}

    cout << ans << '\n';
    return 0;
}
