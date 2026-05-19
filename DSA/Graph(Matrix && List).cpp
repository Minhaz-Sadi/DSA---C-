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
const int N = 1e3+10;

int graph_M[N][N];  // Matrix;

vector<pair<int, int>>graph_L[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; // Vertex,  edges
    cin >> n >> m;

    for(int i=0; i<m; i++){
        int v1, v2, wt; // which are connected vertex & wt = distance v1 to v2
        cin>> v1 >> v2;

        graph_M[v1][v2] = wt;
        graph_M[v2][v1] = wt;

        graph_L[v1].push_back({v2, wt});
        graph_L[v2].push_back({v1, wt});
    }


}