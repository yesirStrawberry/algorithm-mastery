#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 
ll arr[20][20]; 
int t, k, n; 

void set_arr(){
    for(int i = 0; i < 15; i++) arr[0][i] = i; 
    for(int i = 1; i < 15; i++){
        ll sum = 0; 
        for(int j = 0; j < 15; j++){
            sum += arr[i - 1][j]; 
            arr[i][j] = sum; 
        }
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    set_arr();
    cin >> t; 
    while(t--){
        cin >> k >> n; 
        cout << arr[k][n] << '\n'; 
    }
    return 0; 
}

















