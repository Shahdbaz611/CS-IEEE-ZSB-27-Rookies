#include <iostream>
#include <cmath>
using namespace std;

long long Gcd(long long x, long long y) {
    while (y != 0) {
        long long t = x % y;
        x = y;
        y = t;
    }
    return x;
}

int main() {
    long long X, a, b;
    cin >> X;

    a = 1;
    b = X;

    for (long long i = sqrt(X); i >= 1; i--) {
        if (X % i == 0 && Gcd(i, X / i) == 1) {
            a = i;
            b = X / i;
            break;
        }
    }

    cout << a << " " << b << endl;
    return 0;
}
