//https://www.hackerearth.com/practice/data-structures/disjoint-data-strutures/basics-of-disjoint-data-structures/practice-problems/algorithm/city-and-flood-1/
#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;

int parent[N];
int size[N];
void make(int v){
    parent[v] = v;
    size[v] = 1;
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
        if(size[a] < size[b]) swap(a, b); // cz borotate choto ta dukabo
        parent[b] = a; // parent of b = a;

        size[a] += size[b]; // size bere jabe ty
    }

}

int main()
{

    int n, k;
    cin >> n >> k;

    for(int i = 1; i <= n; i++){
        make(i);
    }
    while(k--){
        int u, v;
        cin >> u >> v;
        Union(u, v);
    }

    int connected_ct = 0;

    for(int i = 1; i <= n; i++){
        if(find(i) == i) connected_ct++;
    }

    cout<<connected_ct;
 

   
} 