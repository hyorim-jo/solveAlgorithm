#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    vector<int> tri(3);
    
    while(true) {
        for(auto& x : tri) cin >> x;
        if(!(tri[0] || tri[1] || tri[2])) break;
        
        sort(tri.begin(), tri.end());
        
        if(tri[2] >= tri[1] + tri[0]) cout << "Invalid" << '\n';
        else if(tri[0] == tri[1] && tri[1] == tri[2]) cout << "Equilateral" << '\n';
        else if(tri[0] == tri[1] || tri[1] == tri[2] || tri[0] == tri[2]) cout << "Isosceles" << '\n';
        else cout << "Scalene" << '\n';
    }
}