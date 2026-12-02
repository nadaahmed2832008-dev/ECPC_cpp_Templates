#include <bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
const long long INF = 1e17;
vector <pair <long long, int>> adj[N];
long long dis[N];
int main(){
    int n , m;
    cin >> n >> m;
    for(int i=0; i<m; i++){
        int u , v , w;
        cin >> u  >> v >> w;
        adj[u].push_back({v , w});
        adj[v].push_back({u , w});
    }
    for(int i=1; i<=n; i++){
        dis[i] =  INF;
    }
    //Cost , Node
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    pq.push({0 , 1});
    dis[1] = 0;
    while(pq.size()){
        auto[cost , node] = pq.top();
        pq.pop();
        if(cost > dis[node]){
            continue;
        }
        for(auto[child , c] : adj[node]){
            int new_cost = c + cost;
            if(new_cost < dis[child]){
                dis[child] = new_cost;
                pq.push({new_cost , child});
            }
        }
    }
    return 0;
}
//Time complexity --> O((n+m)log n)
//Space complexity --> O(n+m)
//Get the lowest cost path
//NO NEGATIVE WEIGHTS!