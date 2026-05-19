//https://codeforces.com/contest/1245/problem/D

#include <bits/stdc++.h>
using namespace std;
const int N = 2e3+10;

int parent[N];
int Size[N];
void make(int v){
    parent[v] = v;
    Size[v] = 1;
}

int find(int v){
    if(v == parent[v]) return v;
    // path compression
    return parent[v] = find(parent[v]); // for find root

}

void Union(int a, int b){
    a = find(a);  // for root
    b = find(b);
    if(a != b){
        // union by size
        if(Size[a] < Size[b]) swap(a, b); // cz borotate choto ta dukabo
        parent[b] = a; // parent of b = a;

        Size[a] += Size[b]; // size bere jabe ty
    }

}

int main()
{

    int n;
    cin >> n;

    vector<pair<int,int>>cities(n+1);

    for(int i=1; i<=n; i++){
        cin>>cities[i].first>>cities[i].second;
    }

    vector<int> c(n+1), k(n+1);
    for(int i=1; i<=n; i++) cin>>c[i];
    for(int i=1; i<=n; i++) cin>>k[i];

    vector<pair<long long, pair<int,int>>> edges;

    for(int i=1; i<=n; i++){
        edges.push_back({c[i], {0, i}});
    }

    for(int i=1; i<=n; i++){
        for(int j=i+1; j<=n; j++){
            int dist = abs(cities[i].first - cities[j].first) + abs(cities[i].second - cities[j].second);
            long long cost = dist * 1LL * (k[i] + k[j]);
            edges.push_back({cost, {i, j}});
        }
    }

   sort(edges.begin(), edges.end());

   for(int i = 1; i <= n; i++){
    make(i);
   }

   long long total_cost = 0;
   vector<int> power_stations;
   vector<pair<int, int>> connections;
   for(auto &edge: edges){
    int wt = edge.first;
    int u = edge.second.first;
    int v = edge.second.second;

    if(find(u) == find(v)) continue;
    Union(u, v);

    total_cost += wt;

    if(u==0 || v==0){
        power_stations.push_back(max(u, v));
    }
    else connections.push_back({u, v});

   }
   
   cout<<total_cost<<endl;

   cout<<power_stations.size()<<endl;

   for(auto u:power_stations) cout<<u<<" ";
   cout<<endl << connections.size() <<endl;

   for(auto u: connections) cout<<u.first<<" "<<u.second<<" ";
   
} 
