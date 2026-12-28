#include <bits/stdc++.h>
using namespace std; 

int n, arr[3], visited[64][64][64]; 
const int dx[] = {-9, -9, -3, -3, -1, -1}; 
const int dy[] = {-3, -1, -9, -1, -3, -9}; 
const int dz[] = {-1, -3, -1, -9, -9, -3}; 

int bfs(int sx, int sy, int sz){
    queue<array<int, 3>> q; 
    visited[sx][sy][sz] = 1; 
    q.push({sx, sy, sz});
    while(q.size()){
        auto[x, y, z] = q.front(); q.pop();
        for(int i = 0; i < 6; i++){
            int nx = max(x + dx[i], 0); 
            int ny = max(y + dy[i], 0);
            int nz = max(z + dz[i], 0);
            if(nx == 0 && ny == 0 && nz == 0) return visited[x][y][z];     
            if(visited[nx][ny][nz]) continue; 
            visited[nx][ny][nz] = visited[x][y][z] + 1; 
            q.push({nx, ny, nz});
        }
    }
    return visited[0][0][0]; 
}

int main(void){
    cin >> n; 
    for(int i = 0; i < n; i++) cin >> arr[i]; 
    cout << bfs(arr[0], arr[1], arr[2]) << '\n'; 

    return 0; 
}