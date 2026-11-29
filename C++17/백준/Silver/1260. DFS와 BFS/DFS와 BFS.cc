#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<bool> visited_dfs, visited_bfs;

void dfs(int i) {
    visited_dfs[i] = true;
    cout << i << ' ';
    
    for(int next : adj[i]) {
        if(!visited_dfs[next]) {
            dfs(next);
        }
    }
}

void bfs(int i) {
    queue<int> q;
    visited_bfs[i] = true;
    q.push(i);
    
    while(!q.empty()) {
        int cur = q.front(); q.pop();
        cout << cur << ' ';
        
        for(int next : adj[cur]) {
            if(!visited_bfs[next]) {
                visited_bfs[next] = true;
                q.push(next);
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n{}, m{}, v{};
    cin >> n >> m >> v;
    
    adj.assign(n + 1, {}); 
    visited_dfs.assign(n + 1, false);
    visited_bfs.assign(n + 1, false);
    
    for (int i = 0; i < m; ++i) {
        int a{}, b{};
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a); 
    }
    
    for(auto& list : adj) {
        sort(list.begin(), list.end());
    }
    
    dfs(v);
    cout << '\n';
    bfs(v);
}