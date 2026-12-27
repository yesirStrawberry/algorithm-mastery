#include <bits/stdc++.h>
using namespace std; 

int n, m, mx, arr[5][5], trp[5][5]; 

void print_arr(int arr[5][5], string name){
    cout << "name " << name << '\n'; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << arr[i][j] << ' '; 
        }cout << '\n'; 
    }
}

int solve(int bs){
    int ret = 0; 
    // cout << "bs : " << bitset<8>(bs) << '\n'; 
    for(int i = 0; i < n; i++){
        int sum = 0; 
        for(int j = 0; j < m; j++){
            if(!(bs & (1 << i*m + j))){
                ret += sum;
                // cout << "sum : " << sum << '\n'; 
                sum = 0; 
            }else sum = sum * 10 + arr[i][j];
        }
        ret += sum; 
        // cout << "sum : " << sum << '\n'; 
    }
    return ret; 
}

int solve_tr(int bs){
    int ret = 0; 
    // cout << "bs : " << bitset<8>(bs) << '\n'; 
    for(int i = 0; i < m; i++){
        int sum = 0; 
        for(int j = 0; j < n; j++){
            if(!(bs & (1 << i*n + j))){
                ret += sum;
                // cout << "sum : " << sum << '\n'; 
                sum = 0; 
            }else sum = sum * 10 + trp[i][j];
        }
        ret += sum; 
        // cout << "sum : " << sum << '\n'; 
    }
    return ret; 
}

int bit_transpose(int bs){
    int ret = 0; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(bs & (1 << i*m + j)) ret |= (1 << j*n + i); 
        }
    }
    return ret; 
}

int main(void){
    cin >> n >> m;
    string s;  
    for(int i = 0; i < n; i++){
        cin >> s; 
        for(int j = 0; j < m; j++){
            arr[i][j] = s[j] - '0'; 
            trp[j][i] = s[j] - '0'; 
        }
    }
    int full = (1 << n*m) - 1; 
    for(int bs = 0; bs < (1 << n*m); bs++){
        mx = max(mx, solve(bs) + solve_tr(bit_transpose(bs^full))); 
    }

    cout << mx << '\n'; 

    return 0; 
}