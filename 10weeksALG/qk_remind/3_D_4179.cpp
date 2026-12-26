#include <bits/stdc++.h>
using namespace std; 

int arr[1004][1004], visitedF[1004][1004], visitedJ[1004][1004];
int n, m;  
const int dy[] = {-1, 0, 1, 0}, dx[] = {0, 1, 0, -1}; 
vector<pair<int, int>> sf; 
pair<int, int> sj; 

void input(){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m; 
    string s; 
    for(int i = 0; i < n; i++){
        cin >> s; 
        for(int j = 0; j < m; j++){
            if(s[j] == '#') arr[i][j] = 1; 
            else if(s[j] == 'F') sf.push_back({i, j}); 
            else if(s[j] == 'J') sj = {i, j}; 
        } 
    }
}

void bfs_fire(){
    queue<pair<int, int>> q; 
    for(auto [y, x] : sf){
        visitedF[y][x] = 1; 
        q.push({y, x}); 
    }
    while(q.size()){
        auto[y, x] = q.front(); q.pop(); 
        for(int i = 0; i < 4; i++){
            int ny = y + dy[i]; 
            int nx = x + dx[i]; 
            if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue; 
            if(visitedF[ny][nx]) continue; 
            if(arr[ny][nx] == 1) continue; 
            visitedF[ny][nx] = visitedF[y][x] + 1;
            q.push({ny, nx}); 
        }
    }
} 

int bfs_jihun(){
    visitedJ[sj.first][sj.second] = 1; 
    queue<pair<int, int>> q; 
    q.push(sj); 
    while(q.size()){
        auto[y, x] = q.front(); q.pop(); 
        for(int i = 0; i < 4; i++){
            int ny = y + dy[i]; 
            int nx = x + dx[i]; 
            if(ny < 0 || ny >= n || nx < 0 || nx >= m) return visitedJ[y][x];
            if(visitedJ[ny][nx]) continue; 
            if(arr[ny][nx] == 1) continue; 
            if(visitedF[ny][nx] != 0 && visitedJ[y][x] + 1 >= visitedF[ny][nx]) continue;
            visitedJ[ny][nx] = visitedJ[y][x] + 1; 
            q.push({ny, nx}); 
        }
    }
    return 0; 
}

int main(void){
    input(); 
    bfs_fire(); 
    int sol = bfs_jihun(); 
    if(sol) cout << sol << '\n'; 
    else cout << "IMPOSSIBLE" << '\n'; 

    return 0; 
}