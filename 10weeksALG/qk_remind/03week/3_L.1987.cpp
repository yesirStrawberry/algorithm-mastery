#include <bits/stdc++.h>
using namespace std;

int arr[24][24]; 
int n, m, mx; 
const int dy[] = {-1, 0, 1, 0}, dx[] = {0, 1, 0, -1}; 

void dfs(int y, int x, int visited, int dep){
    mx = max(mx, dep); 
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i]; 
        int nx = x + dx[i]; 
        if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue;
        if(arr[ny][nx] & visited) continue; 
        dfs(ny, nx, visited | arr[ny][nx], dep + 1); 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m; 
    string s; 
    for(int i = 0; i < n; i++){
        cin >> s;
        for(int j = 0; j < m; j++){
            arr[i][j] = 1 << ((int)s[j] - 'A'); 
        }
    }
    dfs(0, 0, arr[0][0], 1); 
    cout << mx << '\n'; 

    return 0; 
}