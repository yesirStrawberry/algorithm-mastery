#include <bits/stdc++.h>
using namespace std; 

int n; 
int arr[130][130], res[2]; 

bool get_same(int y, int x, int sz){
    int tmp = arr[y][x]; 
    for(int i = y; i < y + sz; i++){
        for(int j = x; j < x + sz; j++){
            if(tmp != arr[i][j]) return false; 
        }
    }
    return true; 
}

void go(int y, int x, int sz){
    if(get_same(y, x, sz)){
        res[arr[y][x]]++; 
        return; 
    }
    int nsz = sz / 2; 
    go(y, x, nsz); 
    go(y + nsz, x, nsz); 
    go(y, x + nsz, nsz); 
    go(y + nsz, x + nsz, nsz); 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++) cin >> arr[i][j]; 
    }
    go(0, 0, n); 
    cout << res[0] << '\n'; 
    cout << res[1] << '\n'; 

    return 0; 
}