#include <bits/stdc++.h>
using namespace std;


const int N = 1e5+10;

vector<int>g[N];
int par[N];

void dfs(int v, int p = -1){
    par[v] = p;
    for(int child : g[v]){
        if(child == p) continue;
        dfs(child, v);
    }
}

vector<int> path(int v){
    vector<int>ans;
    while(v != -1){
        ans.push_back(v);
        v = par[v];
    }

    reverse(ans.begin(), ans.end());
    return ans;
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
    dfs(1);

    //LCA Find
    int x, y; cin>>x>>y;

    vector<int> path_x = path(x);
    vector<int> path_y = path(y);

    int mn_lenght = min(path_x.size(), path_y.size());
    int LCA = -1;
    for(int i=0; i<mn_lenght; i++){
        if(path_x[i]==path_y[i]){
            LCA = path_x[i];
        }
        else break;
    }
    cout<<LCA;

} // O(n)