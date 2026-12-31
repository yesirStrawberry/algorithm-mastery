#include <bits/stdc++.h>
using namespace std; 

int n, arr[1004]; 

int main(void){
    cin >> n; 
    arr[0] = 1 % 10007; 
    arr[1] = 3 % 10007; 
    for(int i = 2; i < n; i++){
        arr[i] = arr[i - 1] + (2 * arr[i - 2]);
        arr[i] %= 10007;  
    }
    cout << arr[n - 1] << '\n';

    return 0; 
}