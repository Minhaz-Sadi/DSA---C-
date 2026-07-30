#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, e, u, v, cnt = 0;
    cin >> n >> e;

    vector<vector<int>> g(n + 1);   // FIXED
    vector<int> indegree(n + 1, 0);
    vector<int> ans;

    while (e--) {
        cin >> u >> v;
        g[u].push_back(v);
        indegree[v]++;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (indegree[j] == 0) {
                ans.push_back(j);
                indegree[j] = -1;     // mark as visited

                for (auto neighbor : g[j])
                    indegree[neighbor]--;

                cnt++;
                break;
            }
        }
    }

    if (cnt < n)
        cout << "Cycle Detected\n";
    else {
        for (auto node : ans)
            cout << node << " ";
        cout << endl;
    }

    return 0;
}

// #include <iostream>
// #include <vector>
// #include <climits>
// #include <stack>
// using namespace std;

// vector<bool> vis(5000, false);
// stack<int> ans;

// void dfs(int node, vector<vector<int>> g){    
//     vis[node] = true;    
//     for(auto neighbor: g[node]) if(!vis[neighbor]) dfs(neighbor, g);
//     ans.push(node);
// }

// int main()
// {
//       int n, e, u, v;
//       cin >> n >> e;    
//       vector<vector<int>> g(n+1);
      
//       for(int i = 1; i <= e; i++) {
//           cin >> u >> v;
//            g[u].push_back(v);          
//         }
            
      
//       for(int i = 1; i <= n; i++){          
//           if(!vis[i]) dfs(i, g);
//       }
      
//       while(!ans.empty()){
//         cout << " -> " << ans.top() ;
//         ans.pop();
//       }
// }