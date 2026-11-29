#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    array<int, 11> dp{};
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;
    dp[4] = 7;
    
    for(int i = 5; i < 11; i++) {
        dp[i] = dp[i-3] + dp[i-2] + dp[i-1];
    }
    
    int t{};
    cin >> t;
    
    while(t--) {
        int n{};
        cin >> n;
        cout << dp[n] << "\n";
    }
}