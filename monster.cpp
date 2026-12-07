#include<bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<long long> l(n + 1), p(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> l[i] >> p[i];
    }

    const long long INF = (1LL << 60);
    
    vector<vector<long long>> dp(n + 1, vector<long long>(n + 1, INF));
    dp[0][0] = 0;

    for (int i = 1; i <= n; ++i) {
       
        if (i < n) {
            for (int k = 0; k < i; ++k) {
                dp[i][k] = min(dp[i][k], dp[i - 1][k]);
            }
        }

      
        for (int k = 1; k <= i; ++k) {
            if (dp[i - 1][k - 1] < INF && k >= l[i]) {
                dp[i][k] = min(dp[i][k], dp[i - 1][k - 1] + p[i]);
            }
        }
    }

    long long ans = INF;
    for (int k = 1; k <= n; ++k) {
        ans = min(ans, dp[n][k]);
    }

    if (ans >= INF) {
        cout << -1 << '\n';
    } else {
        cout << ans << '\n';
    }

    return 0;
}