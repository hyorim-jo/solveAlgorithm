#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n{};
    cin >> n;
    
    vector<int> v(n);
    for(int& x : v) cin >> x;
    
    vector<int> up(n, 1);
    
    for(int i = 1; i < n; ++i) {
        for(int j = 0; j < i; ++j) {
            if(v[j] < v[i]) {
                up[i] = max(up[i], up[j] + 1);
            }
        }
    }
    
    vector<int> down(n, 1);
    
    for(int i = n-2; i >= 0; --i) {
        for(int j = n-1; j > i; --j) {
            if(v[j] < v[i]) {
                down[i] = max(down[i], down[j] + 1);
            }
        }
    }
    
    int answer{};
    for(int i = 0; i < n; ++i) {
        answer = max(answer, up[i] + down[i] - 1);
    }
    
    cout << answer << '\n';
}