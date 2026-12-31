#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
string s; 
int t, n, mn, arr[16];
bool flag; 

void combi(int start, vector<int>& b){
    if(b.size() == 3){
        int sum = 0; 
        sum += __builtin_popcount(b[0] ^ b[1]);
        sum += __builtin_popcount(b[0] ^ b[2]);
        sum += __builtin_popcount(b[1] ^ b[2]); 
        mn = min(mn, sum);
        return; 
    }
    for(int i = start; i < 16; i++){
        if(arr[i] <= 0) continue; 
        arr[i]--; 
        b.push_back(i); 
        combi(i, b); 
        b.pop_back();
        arr[i]++; 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> t; 
    while(t--){
        fill(&arr[0], &arr[0] + 16, 0);
        flag = false; 
        mn = INF; 
        cin >> n;
        for(int i = 0; i < n; i++){
            cin >> s; 
            int tmp = 0; 
            if(s[0] == 'E') tmp |= (1 << 0);
            if(s[1] == 'S') tmp |= (1 << 1);
            if(s[2] == 'T') tmp |= (1 << 2);
            if(s[3] == 'J') tmp |= (1 << 3);
            arr[tmp]++;
            if(arr[tmp] >= 3) flag = true; 
        }
        if(flag) mn = 0; 
        else{
            vector<int> b; 
            combi(0, b); 
        }
        cout << mn << '\n'; 
    }
    
    return 0; 
}