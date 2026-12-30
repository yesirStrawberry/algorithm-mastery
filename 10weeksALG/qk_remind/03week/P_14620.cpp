#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321, dy[] = {0, -1, 0, 1, 0}, dx[] = {0, 0, 1, 0, -1}; 
int n, mn = INF; 
int arr[14][14], visited[14][14]; 

int get_sum(vector<pair<int, int>>& b){
    fill(&visited[0][0], &visited[0][0] + 14*14, 0); 
    int sum = 0; 
    for(auto[y, x] : b){
        for(int i = 0; i < 5; i++){
            int ny = y + dy[i]; 
            int nx = x + dx[i]; 
            if(visited[ny][nx]) return INF; 
            visited[ny][nx] = 1; 
            sum += arr[ny][nx]; 
        }
    }
    return sum; 
}

void combi(int start, vector<pair<int, int>>& b){
    if(b.size() == 3){
        mn = min(mn, get_sum(b)); 
        return; 
    }
    for(int i = start + 1; i < n * n; i++){
        int y = i / n, x = i % n; 
        if(y == 0 || y == n - 1 || x == 0 || x == n - 1) continue; 
        b.push_back({y, x}); 
        combi(i, b); 
        b.pop_back(); 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++) cin >> arr[i][j];
    }
    vector<pair<int, int>> b; 
    combi(-1, b); 
    cout << mn << '\n'; 

    return 0; 
}