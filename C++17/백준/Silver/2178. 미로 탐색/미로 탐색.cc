#include <bits/stdc++.h>
using namespace std;

int n{}, m{};
vector<string> v{};
vector<vector<int>> dist{};

constexpr array<int, 4> dy{-1, 1, 0, 0};
constexpr array<int, 4> dx{0, 0, -1, 1};

void bfs() {
    queue<pair<int, int>> q;
    dist[0][0] = 1;
    q.push({0, 0});
    
    while(!q.empty()) {
        auto[y, x] = q.front();
        q.pop();
        
        for(int d = 0; d < 4; ++d) {
            int ny = y + dy[d];
            int nx = x + dx[d];
            
            if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue;
            if(v[ny][nx] == '0') continue;
            if(dist[ny][nx] != 0) continue;
            
            dist[ny][nx] = dist[y][x] + 1;
            q.push({ny, nx});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n >> m;
    
    v.resize(n);
    dist.assign(n, vector<int>(m, 0));
    
    for(auto& x : v)
        cin >> x;
    
    bfs();
    cout << dist[n-1][m-1] << '\n';
}