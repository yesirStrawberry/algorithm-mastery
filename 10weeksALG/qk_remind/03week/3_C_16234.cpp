#include <bits/stdc++.h>
using namespace std; 

int arr[54][54], tmp[54][54], visited[54][54]; 
int n, R, L, cnt, sum; 
const int dy[] = {-1, 0, 1, 0}, dx[] = {0, 1, 0, -1}; 
vector<pair<int, int>> rt; 

void dfs(int y, int x){
    visited[y][x] = 1; 
    rt.push_back({y, x}); 
    sum += arr[y][x]; 
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i]; 
        int nx = x + dx[i]; 
        if(ny < 0 || ny >= n || nx < 0 || nx >= n) continue;
        if(visited[ny][nx]) continue; 
        int diff = abs(arr[ny][nx] - arr[y][x]); 
        if(diff < L || diff > R) continue; 
        dfs(ny, nx); 
    }
}

int main(void){
    cin >> n >> L >> R; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++) cin >> arr[i][j]; 
    }
    
    while(1){
        fill(&visited[0][0], &visited[0][0] + 54*54, 0); 
        bool moved = false; 
        for(int i = 0; i < n; i++){
            for(int j = 0 ; j < n; j++){
                if(visited[i][j]) continue;
                sum = 0; 
                rt.clear(); 
                dfs(i, j); 
                if((int)rt.size() == 1) continue; 
                int num = sum / (int)rt.size(); 
                for(auto[y, x] : rt) arr[y][x] = num; 
                moved = true; 
            }
        }
        if(!moved) break; 
        cnt++; 
    }
    cout << cnt << '\n'; 

    return 0; 
}