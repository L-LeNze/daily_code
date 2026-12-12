#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int> g[1005];   // 存牧场
int cow[105];    // 存奶牛
int cnt[1005];       // 计数，看看最后能不能等于奶牛个数
bool vis[1005];
void dfs(int start);
int main(){
    int k,n,m;
    cin>>k>>n>>m;
    for(int i=1;i<=k;i++){
        cin>>cow[i];
    }
    for(int i=1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
    }

    for(int i=1;i<=k;i++){
        fill(vis , vis+1005 , false);
        dfs(cow[i]);
    }

    int ans = 0;
    for(int i=1;i<=n;i++){
        if(cnt[i] == k) ans++;
    }
    cout<<ans;
    return 0;
}
void dfs(int start){
    vis[start] = true;
    int u = start;
    cnt[u]++;

    for(int i=0;i<g[u].size();i++){
        int v = g[u][i];
        if(!vis[v]) dfs(v);
    }
}