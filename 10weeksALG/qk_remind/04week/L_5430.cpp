#include <bits/stdc++.h>
using namespace std; 

int t, n, arr[100004]; 
string s, sarr; 

void set_arr(string& sarr){ 
    int i = 0, num = 0;
    for(char c : sarr){
        if('0' <= c && c <= '9'){
            num = (10 * num) + (c - '0'); 
        }else if(num > 0){
            arr[i] = num; 
            i++; num = 0; 
        }
    }
}
void print_arr(int lo, int hi, int frt){
    cout << "["; 
    if(frt){
        for(int i = lo; i < hi; i++){
            cout << arr[i] << (i + 1 < hi ? "," : ""); 
        } 
    }else{
        for(int i = hi - 1; i >= lo; i--){
            cout << arr[i] << (i - 1 >= lo ? "," : ""); 
        }
    }
    cout << "]" << '\n'; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> t; 
    while(t--){
        cin >> s >> n >> sarr; 
        set_arr(sarr); 
        int lo = 0, hi = n;
        bool err_flag = false, frt = true;  
        for(char c : s){
            if(c == 'R'){
                frt = !frt; 
                continue; 
            }
            if(lo >= hi){
                err_flag = true;
                break; 
            }
            if(frt == true) lo++;
            else hi--; 
        }
        if(err_flag) cout << "error" << '\n'; 
        else print_arr(lo, hi, frt); 
    }
    return 0; 
}