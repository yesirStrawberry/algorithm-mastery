#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
int n, dp[5004];
string s; 

int main(void){ 
    cin >> n >> s; 
    for(int i = n - 1; i >= 0; i--){
        dp[i] = INF; 
        if(s[i] == '0') continue; 
        for(int j : {1, 2, 3}){
            string snum = s.substr(i, j); 
            if(stoi(snum) > 641) continue; 
            dp[i] = min(dp[i], 1 + dp[i + j]); 
        }
    }

    cout << dp[0] << '\n'; 

    return 0; 
}