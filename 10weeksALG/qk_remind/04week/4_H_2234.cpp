#include <bits/stdc++.h>
using namespace std; 

const int dy[] = {0, -1, 0, 1}; 
const int dx[] = {-1, 0, 1, 0};
int arr[54][54], visited[54][54], comp_size[2504]; 
int n, m, ans1, ans2, ans3; 

void print_arr(int para_arr[54][54], string name){
    cout << "name : " << name << '\n'; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++) cout << para_arr[i][j];
        cout << '\n'; 
    } 
}

int dfs(int y, int x, int id){
    int ret = 1; 
    visited[y][x] = id; 
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i]; 
        int nx = x + dx[i]; 
        if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue; 
        if(visited[ny][nx]) continue; 
        if(arr[y][x] & (1 << i)) continue; 
        ret += dfs(ny, nx, id); 
    }
    return ret; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> m >> n; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++) cin >> arr[i][j]; 
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(visited[i][j]) continue; 
            ans1++; 
            comp_size[ans1] = dfs(i, j, ans1); 
            ans2 = max(ans2, comp_size[ans1]); 
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            for(int k = 2; k <= 3; k++){
                if(!(arr[i][j] & (1 << k))) continue; 
                int ny = i + dy[k]; 
                int nx = j + dx[k];
                if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue; 
                int a = visited[i][j], b = visited[ny][nx]; 
                if(a == b) continue; 
                ans3 = max(ans3, comp_size[a] + comp_size[b]);  
            }
        }
    }
    
    for(int ans : {ans1, ans2, ans3}) cout << ans << '\n'; 

    return 0; 
}