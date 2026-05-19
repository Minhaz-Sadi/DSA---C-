//////*Minhaz_Sadi*//////

#include <bits/stdc++.h>
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define test int tc;cin >> tc;while(tc--)
#define lcm(a, b) ((a)*1LL*(b))/__gcd((a),(b))
#define sz(n) (int)(n).size()
#define vi vector<int>
#define vl vector<long long>
#define vs vector<string>
#define vc vector<char>
#define all(x) (x).begin(), (x).end()
#define allr(x) (x).rbegin(), (x).rend()
#define ll long long
using namespace std;
const int M = 1e9+7;

const int N = 1e5+10;
bool vis[N];
int depth[N], height[N];

vector<int>g[N];

void dfs(int vertex, int par=0){
   
    for(int child: g[vertex]){
        if(child==par) continue;
        depth[child] = depth[vertex] + 1;
        dfs(child, vertex);
        height[vertex] = max(height[vertex], height[child]+1);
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
        cout<<depth[i]<<" "<<height[i]<<endl;
    }
}