#include<bits/stdc++.h>
using namespace std;
int main () {
    int n, m, a[100];
    cin >> n >> m;
    
    vector<bool> on_field(101, false);
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        on_field[a] = true;
    }

    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        on_field[x] = false;
        on_field[y] = true;
    }

    for (int i = 1; i <= 100; ++i) {
        if (on_field[i]) {
            cout << i << " ";
        }
    }
    cout << '\n';

    return 0;
}
