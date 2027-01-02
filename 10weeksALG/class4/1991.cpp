#include <bits/stdc++.h>
using namespace std; 

int n; 
int adj[30][2];

void preorder(int x){
    cout << (char)(x + 'A'); 
    if(adj[x][0] != -1) preorder(adj[x][0]); 
    if(adj[x][1] != -1) preorder(adj[x][1]); 
}
void inorder(int x){
    if(adj[x][0] != -1) inorder(adj[x][0]); 
    cout << (char)(x + 'A'); 
    if(adj[x][1] != -1) inorder(adj[x][1]); 
}
void postorder(int x){ 
    if(adj[x][0] != -1) postorder(adj[x][0]); 
    if(adj[x][1] != -1) postorder(adj[x][1]); 
    cout << (char)(x + 'A');
}

int main(void){
    cin >> n; 
    fill(&adj[0][0], &adj[0][0] + 30*2, -1); 
    char a, b, c; 
    for(int i = 0; i < n; i++){
        cin >> a >> b >> c;
        if(b != '.') adj[a - 'A'][0] = b - 'A';
        if(c != '.') adj[a - 'A'][1] = c - 'A'; 
    }
    preorder(0); cout << '\n'; 
    inorder(0); cout << '\n'; 
    postorder(0); cout << '\n'; 

    return 0; 
}