#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int dist[105][105];            // dist[i][j] 表示 从i到j的最短距离
const int inf = INT_MAX;
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) {
            if(i == j) dist[i][j] = 0;
            else dist[i][j] = inf;
        }
    }

    for(int i=1;i<=m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        dist[u][v] = min(dist[u][v] , w);
        dist[v][u] = min(dist[v][u] , w);
    }

    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(dist[i][k] != inf && dist[k][j] != inf)
                    dist[i][j] = min(dist[i][j] , dist[i][k] + dist[k][j]);
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}