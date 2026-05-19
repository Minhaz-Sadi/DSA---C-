// https://www.interviewbit.com/problems/delete-edge/

#include <bits/stdc++.h>
using namespace std;


const int N = 1e5+10;
const int M = 1e9+7;


int subtree_sum[N];
vector<int>g[N];
int val[N];
void dfs(int v, int par = -1){

    subtree_sum[v] += val[v];
    for(int child:g[v]){
        if(child == par) continue;
        dfs(child, v);
        subtree_sum[v] += subtree_sum[child];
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

    long long ans = 0;
    for(int i=2; i<=n; i++){
        int path1 = subtree_sum[i];
        int path2 = subtree_sum[1] - path1;
        ans = max(ans, (path1 * 1LL * path2)%M);
    }
    cout<<endl;
   
}