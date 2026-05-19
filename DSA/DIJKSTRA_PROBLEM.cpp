//https://leetcode.com/problems/network-delay-time/description/


#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
const int INF = 1e9+10;


int dijkstra(int sourch, int n, vector<pair<int, int>>g[]){
    vector<int>vis(n+1, 0);
    vector<int> dist(n+1, INF);

    set<pair<int, int>>st; //<wt, node>

    st.insert({0, sourch});
    dist[sourch] = 0;

    while(st.size()>0){
        auto node = *st.begin();
        int v = node.second;
        int v_dist = node.first;
        st.erase(st.begin());
        if(vis[v]==1) continue;
        vis[v] = 1;
        for(auto child: g[v]){
            int child_v = child.first;
            int wt = child.second;
            if(dist[v] + wt < dist[child_v]){
                dist[child_v] = dist[v] + wt;
                st.insert({dist[child_v], child_v});
            }
        }
    }

    int ans = 0;

    for(int i=1; i<=n; i++){
        if(dist[i]==INF) return -1;
        ans = max(ans, dist[i]);

    }
    return ans;


}
int networkDelayTime(vector<vector<int>>& times, int n, int k) {
    vector<pair<int, int>>g[N]; //<node, wt>

    for(auto vec : times){
        g[vec[0]].push_back({vec[1], vec[2]});
    }
    return dijkstra(k, n, g);

}

int main()
{
  int n, m; cin>>n>>m;

  for(int i=0; i<m; i++){
    int x, y, wt;
    cin >> x >> y >> wt;
   // g[x].push_back({y, wt}); //bcz of directed grap
  }

   
}