#include <iostream>
#include <vector>
#include<algorithm>
#include<queue>
using namespace std;
vector<int> g[100005];
bool vis[100005];
void dfs(int u){
    cout<< u <<" ";
    vis[u] = true;

    for(int i=0;i<g[u].size();i++){
        int v = g[u][i];

        if(!vis[v]) dfs(v);  
    }
}
void bfs(int start){
    queue<int> q;
    q.push(start);
    vis[start] =true;

    while(!q.empty()){
        int u = q.front();
        q.pop();
        cout<< u <<" ";
        for(int i=0;i<g[u].size();i++){
            int v = g[u][i];
            if(!vis[v]){
                vis[v] = true;
                q.push(v);
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        g[x].push_back(y);
    }

    for(int i=1;i<=n;i++){   // 排序
        sort(g[i].begin(),g[i].end());
    }

    dfs(1);
    cout<<endl;

    fill(vis , vis+100005 , false);   // 清空数组

    bfs(1);
    return 0;
}