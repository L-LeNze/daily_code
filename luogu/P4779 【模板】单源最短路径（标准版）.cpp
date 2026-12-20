#include <iostream>
#include <vector>
#include <climits>
#include <queue>
using namespace std;
struct edge{
    int to;
    int w;
};
vector<edge> g[100005];
long long dist[100005];
bool vis[100005];
const long long inf = LLONG_MAX;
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
        pair<long long,int>,
        vector< pair<long long,int> >,
        greater< pair<long long,int> >
    > pq;
    pq.push({0,s});          // 这表示  到下一个点的距离，下一个点

    while(!pq.empty()){
        pair<long long,int> curr = pq.top();
        long long d = curr.first;
        int u = curr.second;       // 把原来的 下一个点 换成 当前点 来处理
        pq.pop();

        if(vis[u]) continue;

        vis[u] = 1;
        for(int i=0;i<g[u].size();i++){
            int to = g[u][i].to;
            int w = g[u][i].w;

            if(dist[u] + w < dist[to]){
                dist[to] = dist[u] + w;
                pq.push({dist[to] , to});
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<dist[i]<<" ";
    }
    return 0;
}