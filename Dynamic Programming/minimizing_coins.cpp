#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n, k;
    cin >> n >> k;
 
    vector<int> coins(n);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
 
    const int INF = 1e9;
 
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, INF));
    dp[0][0] = 0;
 
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= k; j++) {
            // not take coin i
            dp[i][j] = dp[i - 1][j];
 
            // take coin i (unbounded)
            if (j >= coins[i - 1] && dp[i][j - coins[i - 1]] != INF) {
                dp[i][j] = min(dp[i][j], dp[i][j - coins[i - 1]] + 1);
            }
        }
    }
 
    if (dp[n][k] == INF) {
        cout << -1 << endl;
    } else {
        cout << dp[n][k] << endl;
    }
 
    return 0;
}