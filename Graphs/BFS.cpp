#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
vector <int> adj[N];
bool vis[N];
int main(){
    int n , m;
    cin >> n >> m;
    for(int i=0; i<m; i++){
        int u , v;
        cin >> u , v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    queue <int> q;
    q.push(1);
    vis[1] = true;
    while(q.size()){
        auto node = q.front();
        q.pop();
        for(auto child : adj[node]){
            if(!vis[child]){
                vis[child] = 1;
                q.push(child);
            }
        }
    }
    return 0;
}
//For the shortest paths
//Time complexity --> O(n+m)
//Space compelxity --> O(n+m);