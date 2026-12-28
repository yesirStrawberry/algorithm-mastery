#include <bits/stdc++.h>
using namespace std; 

int mx, my, mn; 
int visited[10][10], arr[10][10]; 
const int dy[] = {-1, 0, 1, 0}, dx[] = {0, 1, 0, -1}; 

void combi(int start, int d);
void solve(); 
void dfs(int y, int x); 
int get_zeros();

int main(void){
    cin >> my >> mx; 
    for(int i = 0; i < my; i++){
        for(int j = 0; j < mx; j++) cin >> arr[i][j]; 
    }
    combi(-1, 0); 
    cout << mn << '\n'; 

    return 0; 
}

void combi(int start, int d){
    if(d == 3){
        solve(); 
        return; 
    }
    for(int i = start + 1; i < my*mx; i++){
        int y = i / mx; 
        int x = i % mx; 
        if(arr[y][x] != 0) continue;     
        arr[y][x] = 1; 
        combi(i, d + 1);  
        arr[y][x] = 0; 
    }
}

void solve(){
    fill(&visited[0][0], &visited[0][0] + 10*10, 0); 
    for(int i = 0; i < my; i++){
        for(int j = 0; j < mx; j++){
            if(arr[i][j] != 2) continue;
            if(visited[i][j]) continue; 
            dfs(i, j); 
        }
    }
    mn = max(mn, get_zeros()); 
}

void dfs(int y, int x){
    visited[y][x] = 1; 
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i]; 
        int nx = x + dx[i]; 
        if(ny < 0 || ny >= my || nx < 0 || nx >= mx) continue; 
        if(visited[ny][nx]) continue; 
        if(arr[ny][nx] == 1) continue; 
        dfs(ny, nx); 
    }
}

int get_zeros(){
    int cnt = 0; 
    for(int i = 0; i < my; i++){
        for(int j = 0; j < mx; j++){
            if(arr[i][j] == 0 && visited[i][j] == 0) cnt++;
        }
    }
    return cnt; 
}