#include <bits/stdc++.h>
using namespace std; 

const int dy[4] = {-1, 0, 1, 0}, dx[4] = {0, 1, 0, -1}; 
int visited[104][104], arr[104][104]; 
int my, mx; 
string s; 

void bfs(int sy, int sx){
    queue<pair<int, int>> q;
    int y, x, ny, nx;  
    visited[sy][sx] = 1; 
    q.push({sy, sx}); 
    while(q.size()){
        auto[y, x] = q.front(); q.pop(); 
        for(int i = 0; i < 4; i++){
            ny = y + dy[i]; 
            nx = x + dx[i]; 
            if(ny < 0 || ny >= my || nx < 0 || nx >= mx) continue; 
            if(visited[ny][nx]) continue; 
            if(arr[ny][nx] != 1) continue; 
            visited[ny][nx] = visited[y][x] + 1; 
            q.push({ny, nx}); 
        }
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> my >> mx; 
    for(int i = 0; i < my; i++){
        cin >> s; 
        for(int j = 0; j < mx; j++){
            arr[i][j] = (int)s[j] - '0'; 
        }
    }
    bfs(0, 0); 
    cout << visited[my - 1][mx - 1] << '\n'; 
    return 0; 
}