#include <bits/stdc++.h>
using namespace std;
 
const int MAX = 105;
 
// ================= Flood Fill =================
 
int n, m;
char grid[MAX][MAX];
bool vis[MAX][MAX];
 
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};
 
void dfs(int x, int y) {
    vis[x][y] = true;
 
    for (int k = 0; k < 4; k++) {
        int nx = x + dx[k];
        int ny = y + dy[k];
 
        if (nx >= 0 && nx < n &&
            ny >= 0 && ny < m &&
            !vis[nx][ny] &&
            grid[nx][ny] == '1') {
 
            dfs(nx, ny);
        }
    }
}
 
void solveFloodFill() {
 
    cin >> n >> m;
 
    for (int i = 0; i < n; i++)
        cin >> grid[i];
 
    memset(vis, false, sizeof(vis));
 
    int components = 0;
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
 
            if (!vis[i][j] && grid[i][j] == '1') {
                dfs(i, j);
                components++;
            }
        }
    }
 
    cout << "Connected Components = " << components << endl;
}
 
 
// ================= Bi-Coloring =================
 
vector<int> g[MAX];
int color[MAX];
 
bool bfs(int source) {
 
    queue<int> q;
 
    q.push(source);
    color[source] = 0;
 
    while (!q.empty()) {
 
        int cur = q.front();
        q.pop();
 
        for (int child : g[cur]) {
 
            if (color[child] == -1) {
 
                color[child] = 1 - color[cur];
                q.push(child);
 
            }
            else if (color[child] == color[cur]) {
 
                return false;
            }
        }
    }
 
    return true;
}
 
void solveBiColoring() {
 
    int nodes, edges;
    cin >> nodes >> edges;
 
    for (int i = 1; i <= nodes; i++)
        g[i].clear();
 
    memset(color, -1, sizeof(color));
 
    for (int i = 0; i < edges; i++) {
 
        int u, v;
        cin >> u >> v;
 
        g[u].push_back(v);
        g[v].push_back(u);
    }
 
    bool ok = true;
 
    for (int i = 1; i <= nodes; i++) {
 
        if (color[i] == -1) {
 
            if (!bfs(i)) {
                ok = false;
                break;
            }
        }
    }
 
    if (ok)
        cout << "Bipartite Graph\n";
    else
        cout << "Not Bipartite\n";
}
 
 
// ================= Main =================
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    // solveFloodFill();
 
    // solveBiColoring();
 
    return 0;
}