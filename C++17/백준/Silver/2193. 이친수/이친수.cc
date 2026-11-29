#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    array<array<ll, 2>, 91> dp{};
    dp[1][1] = 1;
    dp[1][0] = 0;
    dp[2][1] = 0;
    dp[2][0] = 1;
    dp[3][1] = 1;
    dp[3][0] = 1;
    
    for(int i = 4; i < 91; i++) {
        dp[i][0] = dp[i-1][0] + dp[i-2][0];
        dp[i][1] = dp[i-1][1] + dp[i-2][1];
    }

    int n{};
    cin >> n;

    cout << dp[n][0] + dp[n][1];
}