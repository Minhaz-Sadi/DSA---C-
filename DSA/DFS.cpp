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

vector<int>g[N];

void dfs(int vertex){
    // Take action on vertex after entering the vertex
    cout<<vertex<<endl;
    vis[vertex] = true;
    for(int child: g[vertex]){
        cout<<"par "<<vertex<<", child "<<child<<endl;
        if(vis[child]) continue;
        // Take action on child before entering the child node
        dfs(child);
        // Take action on child after exiting the child node
    }
    // Take action on vertex before exiting the vertex
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; // Vertex,  edges
    cin >> n >> m;
    

    for(int i=0; i<m; i++){
        int v1, v2; // which are connected vertex & wt = distance v1 to v2
        cin>> v1 >> v2;


        g[v1].push_back(v2);
        g[v2].push_back(v1);
        
    }
    dfs(1);
}





// int dfs(int i, int j, vector<vector<int>>& grid){
   
//    int n = grid.size();
//    int m = grid[0].size(); //Oth row is col size
//     if(i<0 || j<0) return 1;
//     if(i>=n || j>=m) return 1;
//     if(grid[i][j] == 0) return 1;
//     if(grid[i][j] == -1) return 0;

//     grid[i][j] = -1;
//     int p = 0;
//     p += dfs(i-1, j, grid);
//     p += dfs(i+1, j, grid);
//     p += dfs(i, j-1, grid);
//     p += dfs(i, j+1, grid);
//     return p;

// }

//  int islandPerimeter(vector<vector<int>>& grid) {
//     int n = grid.size(), m = grid[0].size();
//     int f = 0, ans = 0;

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             if (grid[i][j] == 1) {
       
//                ans = dfs(i, j, grid);
//                 return ans;
//             }
//         }
        
//     }
        
// }
// int main()
// {

//     vector<vector<int>> grid = {
//         {0,1,0,0},
//         {1,1,1,0},
//         {0, 1, 0 ,0},
//         {1,1,1,0}
//     };

//     cout << "Number of Islands: " << islandPerimeter(grid) << endl;

//     return 0;

// }