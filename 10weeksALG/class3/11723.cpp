#include <bits/stdc++.h>
using namespace std; 

int n, x, bs, tmp; 
string s; 
map<string, int> mp; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    int i = 1; 
    for(string s : {"add", "remove", "check", "toggle", "all", "empty"}) mp[s] = i++; 
    
    cin >> n; 
    while(n--){
        cin >> s; 
        switch(mp[s]){
            case 1: 
                cin >> x; 
                bs |= (1 << x); 
                break; 
            case 2:
                cin >> x; 
                bs &= ~(1 << x); 
                break; 
            case 3: 
                cin >> x; 
                tmp = bs & (1 << x) ? 1 : 0; 
                cout << tmp << '\n'; 
                break; 
            case 4: 
                cin >> x; 
                bs ^= (1 << x); 
                break; 
            case 5: 
                bs = 0x1ffffe; 
                break; 
            case 6: 
                bs = 0; 
                break; 
            default: break; 
        }
    }
    
    return 0; 
}