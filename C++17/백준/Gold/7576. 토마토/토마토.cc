#include <bits/stdc++.h>
using namespace std;

int m{}, n{};
vector<vector<int>> board;
vector<vector<int>> dist;

array<int, 4> dy = {-1, 1, 0, 0};
array<int, 4> dx = {0, 0, -1, 1};

void bfs() {
    queue<pair<int, int>> q;
    
    for(int y = 0; y < n; ++y)
        for(int x = 0; x < m; ++x) {
            if(board[y][x] == 1){
                dist[y][x] = 1;
                q.push({y, x});
            }
        }
            
    while(!q.empty()) {
        auto [y, x] = q.front(); q.pop();
        
        for(int d = 0; d < 4; d++) {
            int ny = dy[d] + y;
            int nx = dx[d] + x;
            
            if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue;
            if(dist[ny][nx]) continue; // 이미 방문
            if(board[ny][nx] == -1) continue; // 벽
            
            dist[ny][nx] = dist[y][x] + 1;
            q.push({ny, nx});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> m >> n;
    
    board.assign(n, vector<int> (m, -1));
    dist.assign(n, vector<int> (m, 0));
    
    for(auto& y : board)
        for(auto& x : y)
            cin >> x;
            
    bfs();
    
    int ans{};
    for(int y = 0; y < n; ++y) {
        for(int x = 0; x < m; ++x) {
            if(board[y][x] == 0 && dist[y][x] == 0) {
                cout << -1;
                return 0;
            }
            ans = max(ans, dist[y][x]);
        }
    }
    
    cout << ans - 1;
}