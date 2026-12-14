#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> dp(n + 1);
    long MOD = 1e9 + 7;
    dp[0] = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= 6; j++){
            if(i >= j){
                dp[i] += dp[i - j];
                dp[i] %= MOD;
            }
            else break;
        }
    }

    cout << dp[n];
}