#include <bits/stdc++.h>
using namespace std; 

int t, k, my, mx, cnt, arr[54][54], visited[54][54]; 
const int dy[4] = {-1, 0, 1, 0}, dx[4] ={0, 1, 0, -1};

int dfs(int y, int x){
    int ny, nx, ret = 1; 
    visited[y][x] = 1; 
    for(int i = 0; i < 4; i++){
        ny = y + dy[i]; 
        nx = x + dx[i]; 
        if(ny < 0 || ny >= my || nx < 0 || nx >= mx) continue; 
        if(visited[ny][nx]) continue; 
        if(!arr[ny][nx]) continue; 
        ret += dfs(ny, nx); 
    }
    return ret; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> t; 
    while(t--){
        fill(&arr[0][0], &arr[0][0] + 54*54, 0); 
        fill(&visited[0][0], &visited[0][0] + 54*54, 0); 
        cnt = 0; 
        cin >> mx >> my >> k; 
        int y, x; 
        for(int i = 0; i < k; i++){
            cin >> x >> y; 
            arr[y][x] = 1; 
        }
        for(int i = 0; i < my; i++){
            for(int j = 0; j < mx; j++){
                if(!arr[i][j]) continue; 
                if(visited[i][j]) continue; 
                dfs(i, j); 
                cnt++;
            }
        }
        cout << cnt << '\n'; 
    }

    return 0; 
}