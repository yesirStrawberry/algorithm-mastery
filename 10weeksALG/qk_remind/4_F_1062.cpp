#include <bits/stdc++.h>
using namespace std; 

int n, k, mx, base; 
int arr[54]; 

void combi(int start, int dep, int bits){
    if(dep == k){
        int cnt = 0; 
        for(int i = 0; i < n; i++){
            if(bits == (bits | arr[i])) cnt++; 
        }
        mx = max(mx, cnt); 
        return; 
    }
    for(int i = start + 1; i < 26; i++){
        if(base & (1 << i)) continue; 
        combi(i, dep + 1, bits | (1 << i)); 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> k; 
    string s; 
    for(int i = 0; i < n; i++){
        cin >> s; 
        for(int j = 0; j < (int)s.size(); j++){
            arr[i] |= 1 << (int)(s[j] - 'a'); 
        }
    }
    for(char c : "antic") base |= 1 << (int)(c - 'a'); 
    
    if(k >= 5) combi(-1, 5, base); 
    cout << mx << '\n';  

    return 0; 
}