#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int h, w, n, m;
    cin >> h >> w >> n >> m;
    
    ll x = (w + m) / (m + 1);
    ll y = (h + n) / (n + 1);
    
    cout << x * y;
}