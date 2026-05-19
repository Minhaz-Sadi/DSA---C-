#include <bits/stdc++.h>

#define ll long long
using namespace std;

/*
*given Q queries, Q <= 10^5
*int each query v,
*print sub tree sum of v, and all even number of subtree v
*/

//////*Minhaz_Sadi*//////


const int M = 1e9+7;
const int N = 1e5+10;
bool vis[N];
int depth[N], height[N];

int subtree_sum[N];
int even_ct[N];
vector<int>g[N];

void dfs(int vertex, int par=0){

    if(vertex%2==0) even_ct[vertex]++;
    subtree_sum[vertex] += vertex;
    for(int child: g[vertex]){
        if(child==par) continue;

        dfs(child, vertex);

        subtree_sum[vertex] += subtree_sum[child];
        even_ct[vertex] += even_ct[child];
    }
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
    for(int i=1; i<=n; i++){
        cout<<subtree_sum[i]<<" "<<even_ct[i]<<endl;
    }

    // int q; cin>>q;
    // while(q--){
    //     int v;
    //     cin >> v;
    //     cout<<subtree_sum[v]<<" ";
    //     cout<<even_ct[v]<<endl;

    // }
}