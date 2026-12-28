#include <bits/stdc++.h>
using namespace std; 

int n, m, mx, arr[5][5], trp[5][5]; 

int solve(int bs, int n, int m, int arr[5][5]){
    int ret = 0; 
    for(int i = 0; i < n; i++){
        int sum = 0; 
        for(int j = 0; j < m; j++){
            if(!(bs & (1 << i*m+j))){
                ret += sum;
                sum = 0; 
            }else sum = sum * 10 + arr[i][j];
        }
        ret += sum; 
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
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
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
        mx = max(mx, solve(bs, n, m, arr) + solve(bit_transpose(bs^full), m, n, trp)); 
    }

    cout << mx << '\n'; 

    return 0; 
}