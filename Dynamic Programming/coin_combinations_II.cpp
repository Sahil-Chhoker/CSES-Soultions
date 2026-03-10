#include <bits/stdc++.h>
using namespace std;
 
static const int MOD = 1e9 + 7;
 
int main() {
    int n, k;
    cin >> n >> k;
 
    vector<int> coins(n);
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
 
    vector<long long> dp(k + 1, 0);
    dp[0] = 1;
 
    for (int i = 0; i < n; i++) {
        for (int j = coins[i]; j <= k; j++) {
            dp[j] = (dp[j] + dp[j - coins[i]]) % MOD;
        }
    }
 
    cout << dp[k] << endl;
    return 0;
}
