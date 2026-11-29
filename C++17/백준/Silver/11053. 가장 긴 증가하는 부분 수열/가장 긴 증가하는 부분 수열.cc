#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n{};
    cin >> n;
    
    vector<int> v(n);
    for(int& x : v) cin >> x;
    
    vector<int> dp(n, 1);
    
    for(int i = 1; i < n; ++i) {
        for(int j = 0; j < i; ++j) {
            if(v[j] < v[i]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }
    
    cout << *max_element(dp.begin(), dp.end()) << '\n';
}