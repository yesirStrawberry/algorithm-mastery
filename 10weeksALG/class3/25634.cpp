#include <bits/stdc++.h>
using namespace std; 
const int max_n = 200004; 

int n, sum, delta[max_n], arr[max_n]; 

void input(){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++) cin >> arr[i]; 
    int tmp; 
    for(int i = 0; i < n; i++){
        cin >> tmp; 
        sum += arr[i]*tmp; 
        if(tmp) delta[i] = -arr[i]; 
        else delta[i] = arr[i]; 
    }
}

int kadane(int delta[], int n){
    int curr = delta[0];
    int glo = curr; 
    for(int i = 1; i < n; i++){
        curr = max(curr + delta[i], delta[i]); 
        glo = max(glo, curr); 
    }
    return glo; 
}

int main(void){
    input(); 
    cout << sum + kadane(delta, n) << '\n';  
    return 0; 
}