#include <bits/stdc++.h>
using namespace std; 

int C, M, R; 
int arr[34][14]; 
bool flag; 

void print_arr(){
    cout << "print_arr" << '\n'; 
    for(int i = 0; i < R; i++){
        for(int j = 0; j < C; j++) cout << arr[i][j]; 
        cout << '\n'; 
    }
}

bool down(){
    // print_arr(); 
    for(int col = 0; col < C; col++){
        int curr = col; 
        for(int i = 0; i < R; i++){
            if(arr[i][curr]) curr++; 
            else if(curr != 0 && arr[i][curr-1]) curr--; 
        }
        // cout << "col : " << col << " | curr : " << curr << '\n'; // debug
        if(curr != col) return false; 
    }
    return true; 
}

void combi(int start, int dep, int k){
    if(flag) return; 
    if(dep == k){
        // cout << "k : " << k << '\n'; 
        if(down()) flag = true; 
        return; 
    }
    for(int i = start + 1; i < R * (C - 1); i++){
        int y = i / (C - 1); 
        int x = i % (C - 1); 
        if(arr[y][x] == 1) continue; 
        if(arr[y][x + 1] == 1) continue; 
        if(x != 0 && arr[y][x - 1] == 1) continue; 
        // cout << "y : " << y << " | x : " << x << '\n'; 
        arr[y][x] = 1; 
        combi(i, dep + 1, k); 
        arr[y][x] = 0; 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> C >> M >> R; 
    int y, x; 
    for(int i = 0; i < M; i++){
        cin >> y >> x; 
        arr[y-1][x-1] = 1; 
    } 
    int res = 0; 
    for(; res < 4; res++){
        combi(-1, 0, res);
        if(flag) break;  
    }
    res = flag ? res : -1; 
    cout << res << '\n'; 

    return 0; 
}