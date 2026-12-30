#include <bits/stdc++.h>
using namespace std;
vector<int> adj[1000001];
bool visited[1000001];

void dfs(int u){
    if(visited[u])return;
    visited[u] = true;
    for(auto v : adj[u])dfs(u);
}

int main(){
    int n , m;
    cin >> n >> m;
    for(int i = 0 ; i < m ; i++){
        int a , b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a); 
    }
    vector<int> connect;
    for(int i = 1 ; i <= n ; i++){
        if(!visited[i]){
            connect.push_back(i);
            dfs(i);
        }
    }
    cout << connect.size() - 1 << '\n';
    for (int k = 1; k < connect.size(); k++) {
        cout << connect[k - 1] << ' ' << connect[k] << '\n';
    }
}


