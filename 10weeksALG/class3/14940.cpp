#include <bits/stdc++.h>
using namespace std; 

const int dy[] = {-1, 0, 1, 0}, dx[] = {0, 1, 0, -1}; 
int n, m, arr[1004][1004], visited[1004][1004]; 

void bfs(int sy, int sx){
    queue<pair<int, int>> q; 
    visited[sy][sx] = 1; 
    q.push({sy, sx});
    while(q.size()){
        auto[y, x] = q.front(); q.pop(); 
        for(int i = 0; i < 4; i++){
            int ny = y + dy[i]; 
            int nx = x + dx[i]; 
            if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue; 
            if(visited[ny][nx]) continue; 
            if(arr[ny][nx] == 0) continue; 
            visited[ny][nx] = visited[y][x] + 1; 
            q.push({ny, nx});
        }
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m; 
    int sy, sx; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j]; 
            if(arr[i][j] == 2){
                sy = i; sx = j; 
            }
        }
    }
    bfs(sy, sx); 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int tmp; 
            if(visited[i][j] > 0) tmp = visited[i][j] - 1; 
            else if(arr[i][j] == 0) tmp = 0; 
            else tmp = -1; 
            cout << tmp << ' '; 
        }
        cout << '\n';
    }

    return 0; 
}