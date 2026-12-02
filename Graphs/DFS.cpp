#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
vector <int> adj[N];
bool vis[N];
void dfs(int node){
    vis[node] = 1;
    for(auto child : adj[node]){
        if(!vis[child]){
            dfs(child);
        }
    }
}
int main(){
    int n , m;
    cin >> n >> m;
    for(int i=0; i<m; i++){
        int u , v;
        cin >> u , v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1);
    return 0;
}
//Time complexity --> O(n+m)
//Space compelxity --> O(n+m);