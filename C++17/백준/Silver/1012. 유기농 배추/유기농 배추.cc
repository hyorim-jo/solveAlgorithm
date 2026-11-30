#include <bits/stdc++.h>
using namespace std;

int m{}, n{};
vector<vector<int>> board{};
vector<vector<bool>> visited{};

constexpr array<int, 4> dy = {-1, 1, 0, 0};
constexpr array<int, 4> dx = {0, 0, -1, 1};

void bfs(int sy, int sx) {
    queue<pair<int, int>> q;
    visited[sy][sx] = 1;
    q.push({sy, sx});
    
    while(!q.empty()) {
        auto [y, x] = q.front();
        q.pop();
        
        for(int d = 0; d < 4; ++d) {
            int ny = y + dy[d];
            int nx = x + dx[d];
            
            if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue;
            if(!board[ny][nx]) continue;
            if(visited[ny][nx]) continue;
            
            visited[ny][nx] = true;
            q.push({ny, nx});
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t{}, k{};
    cin >> t;
    
    while(t--) {
        int ans{};
        
        cin >> m >> n >> k;
        board.assign(n, vector<int> (m, 0));
        visited.assign(n, vector<bool> (m, false));
        
        while(k--) {
            int x{}, y{};
            cin >> x >> y;
            board[y][x] = 1;
        }
        
        for (int y = 0; y < n; ++y) {
            for (int x = 0; x < m; ++x) {
                if(board[y][x] && !visited[y][x]) {
                    bfs(y, x);
                    ++ans;
                }
            }
        }
            
        cout << ans << '\n';
    }
}