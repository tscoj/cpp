#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    string s;
    cin >> n >> k >> s;

    long long ans = 0;
    for (int r = 0; r < k; ++r) {
        bool in_run = false;
        for (int i = r; i < n; i += k) {
            if (s[i] == 'o') {
                if (!in_run) {
                    ++ans;
                    in_run = true;
                }
            } else {
                in_run = false;
            }
        }
    }

    cout << ans << '\n';
    return 0;
}   q