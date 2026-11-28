#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int in{}, out{}, total{}, max_val{};
    int a = 10;
    while(a--) {
        cin >> out >> in;
        total = total + in - out;
        max_val = max(total, max_val);
    }
    
    cout << max_val;
}