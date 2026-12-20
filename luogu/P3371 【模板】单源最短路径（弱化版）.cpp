#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
struct edge{
    int to,w;   // 去的点，边权
};
vector<edge> g[10005]; 
long long dist[10005];
bool vis[10005];
const int inf = INT_MAX; // 2^31 - 1
int main(){
    int n,m,s;
    cin>>n>>m>>s;
    for(int i=1;i<=m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        g[u].push_back({v,w});
    }
    for(int i=1;i<=n;i++) dist[i] = inf;
    dist[s] = 0;

    priority_queue< 
        pair<int,int> , 
        vector< pair<int,int> > , 
        greater< pair<int,int> > 
        > pq;       // 存的是 距离，去的点
    pq.push({0,s});

    while(!pq.empty()){
        int a = pq.top().first;
        int b = pq.top().second;    // b表示去的点
        pq.pop();

        if(vis[b]) continue;

        vis[b] = 1;
        for(int i=0;i<g[b].size();i++){              // 把链表里的先拿出来
            int to = g[b][i].to;       // to表示从b去的点 
            int w = g[b][i].w;         // w表示b到to的边权

            if(dist[b] + w < dist[to]){
                dist[to] = dist[b] + w;
                pq.push({dist[to] , to});
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<dist[i]<<" ";
    }
    return 0;
}