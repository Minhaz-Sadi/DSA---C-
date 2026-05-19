

#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
vector<int>g[N];
int vis[N];
int level[N];

void bfs(int sourch){

    queue<int>q;
    q.push(sourch);
    vis[sourch] = 1;
    while(!q.empty()){
        int cur_vertex = q.front();
        q.pop();
        cout<<cur_vertex<<" "; // hjfh
        for(int child: g[cur_vertex]){
            if(!vis[child]){
                q.push(child);
                vis[child] = 1;
                level[child] = level[cur_vertex] + 1; 
            }
        }
    }
    // v - node, e - edges
    // O(v+e)
    cout<<endl; //jhdgfhg
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n ;
    
    for(int i=0; i<n-1; i++){ // in n vertices, edges (n-1)
        int v1, v2; // which are connected vertex & wt = distance v1 to v2
        cin>> v1 >> v2;

        g[v1].push_back(v2);
        g[v2].push_back(v1);
        
    }
    bfs(1);

    for(int i=1; i<=n; i++){
        cout<<i<<": "<<level[i]<<endl;
    }
   
}