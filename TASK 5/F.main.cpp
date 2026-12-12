#include <iostream>
#include <vector>

using namespace std;

int main() {
    int x, n;
    cin >> x >> n;
    vector<int> w(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }
    vector<bool> attached(n + 1, false);

    int q;
    cin >> q;

    while (q--) {
        int p;
        cin >> p;

        if (!attached[p]) {
            x += w[p];
            attached[p] = true;
        } else {
            x -= w[p];
            attached[p] = false;
        }

        cout << x << "\n";
    }

    return 0;
}
