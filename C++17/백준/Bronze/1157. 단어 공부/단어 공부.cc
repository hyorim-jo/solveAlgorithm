#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    array<int, 26> cnt{};
    string s;
    cin >> s;
    
    for(char c : s) {
        cnt[toupper(c) - 'A']++;
    }
    
    if(count(cnt.begin(), cnt.end(), *max_element(cnt.begin(), cnt.end())) > 1)
        cout << '?';
    else
        cout << char(max_element(cnt.begin(), cnt.end()) - cnt.begin() + 'A');
}