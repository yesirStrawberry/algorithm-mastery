#include <bits/stdc++.h>
using namespace std; 

const int INF = 98764321; 
int mn = INF, n, arr[24]; 

void print_arr_bit(){
    cout << "print_arr_bit" << '\n'; 
    for(int i = 0; i < n; i++){
        for(int j = 1; j < (1 << n); j *= 2){
            int res = arr[i] & j ? 1 : 0; 
            cout << res; 
        }cout << '\n'; 
    }
}

void input(){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    string s; 
    for(int i = 0; i < n; i++){
        cin >> s; 
        for(int j = 0; j < n; j++){
            if(s[j] == 'H') arr[i] |= (1 << j); 
        }
    }
}

int solve(){
    // print_arr_bit(); 
    int sum = 0; 
    for(int j = 1; j < (1 << n); j *= 2){
        int num = 0; 
        for(int i = 0; i < n; i++){
            if(arr[i] & j) num++; 
        }
        // cout << "num : " << num << '\n'; 
        sum += min(num, n - num); 
    }
    return sum; 
}

void go(int dep){
    if(dep == n){
        mn = min(mn, solve()); 
        return; 
    }
    // cout << "dep : " << dep << " | "; 
    // print_arr_bit();  
    go(dep + 1);
    arr[dep] = ~arr[dep];  
    go(dep + 1);
    arr[dep] = ~arr[dep]; 
}

int main(void){
    input(); 
    go(0); 
    cout << mn << '\n'; 

    return 0; 
}