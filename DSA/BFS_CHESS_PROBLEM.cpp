//https://www.spoj.com/problems/NAKANJ/



#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
int vis[8][8];
int level[8][8];
int getX(string s){
    return s[0] - 'a';
}
int getY(string s){
    return s[1] - '1';
}
bool isValid(int x, int y){
    return x>=0 && x<8 && y>=0 && y<8;
}
vector<pair<int, int>> movements = {
    {-1, 2}, {1, 2},
    {-1, -2}, {1, -2},
    {2, -1}, {2, 1},
    {-2, -1}, {-2, 1}
};
int bfs(string sourch, string dest){
    int sourchX = getX(sourch);
    int sourchY = getY(sourch);

    int destX = getX(dest);
    int destY = getY(dest);

    queue<pair<int, int>>q;
    q.push({sourchX, sourchY});
    vis[sourchX][sourchY] = 1;

    while(!q.empty()){
        pair<int, int> cur_v = q.front();
        int x = cur_v.first, y = cur_v.second;
        q.pop();
        for(auto movement: movements){
            int childX = movement.first + x;
            int childY = movement.second + y;
            if(!isValid(childX, childY)) continue;
            if(!vis[childX][childY]){
                q.push({childX, childY});
                level[childX][childY] = level[x][y] + 1;
                vis[childX][childY] = 1;
            }
        }
    }
    return level[destX][destY];
}

void reset(){
    for(int i=0; i<8; i++){
        for(int j=0; j<8; j++){
            vis[i][j] = 0;
            level[i][j] = 0;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n ;

    while(n--){
        reset();
        string s1, s2;
        cin>>s1>>s2;
        cout<<bfs(s1, s2)<<endl;
    }
   
}