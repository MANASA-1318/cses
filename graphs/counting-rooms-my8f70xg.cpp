#include <bits/stdc++.h>
using namespace std;

int n , m ;
vector <string> g;

//dfs function
void dfs(int i , int j)
{
    if(i < 0 || i >= n || j < 0 || j >=m)return;
    if(g[i][j] != '.')return;
    
    g[i][j] = '#';

    dfs(i - 1 , j);
    dfs(i + 1 , j);
    dfs(i , j + 1);
    dfs(i , j - 1);
}

//main block
int main()
{
    cin >> n >> m;
    g.resize(n);
    for(int i = 0 ; i < n ; i++){
        cin >> g[i];
    }

    int rooms = 0;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            if(g[i][j] == '.'){
                rooms++;
                dfs(i , j);
            }
        }
    }

    cout << rooms << '\n';
}