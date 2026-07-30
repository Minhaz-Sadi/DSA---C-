#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    int n, e;
    cin >> n >> e;
 
    vector<pair<pair<int,int>, int>> edges;
    vector<int> dis(n + 1, INT_MAX);
 
    for (int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
 
        edges.push_back({{u, v}, w});
    }
 
    int source = 1;
    dis[source] = 0;
 
    bool updated;
 
    for (int i = 1; i <= n; i++) {
 
        updated = false;
 
        for (auto edge : edges) {
 
            int u = edge.first.first;
            int v = edge.first.second;
            int w = edge.second;
 
            if (dis[u] != INT_MAX && dis[u] + w < dis[v]) {
                dis[v] = dis[u] + w;
                updated = true;
            }
        }
 
        if (!updated) {
            cout << "Early Exit at iteration " << i << '\n';
            break;
        }
 
        if (i == n) {
            cout << "Negative Cycle Found\n";
            return 0;
        }
    }
 
    for (int i = 1; i <= n; i++)
        cout << "Distance from 1 to " << i << " = " << dis[i] << '\n';
}