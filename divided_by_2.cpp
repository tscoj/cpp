#include <bits/stdc++.h>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;

    if (2 * a <= b) {
        cout << -1 << "\n";
        return 0;
    }

    double sum = 0.0;
    double cur = (double)a;
    int cnt = 0;

    while (sum < (double)b) {
        sum += cur;
        cnt++;
        cur /= 2.0;
    }

    cout << cnt << "\n";
    return 0;
}