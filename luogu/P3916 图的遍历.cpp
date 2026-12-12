#include <iostream>
#include <vector>
using namespace std;
vector<int> g[100005];
bool vis[100005];
int ans[100005];    // 存每个点对应的 编号最大的点

void dfs(int u,int val){       // val一直是表示编号最大的点
    vis[u] =true;
    ans[u] =val;     // 每个点都存val
    
    for(int i=0;i<g[u].size();i++){
        int v = g[u][i];
        if(!vis[v]) 
            dfs(v,val);
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        g[v].push_back(u);    // 反向构图
    }

    for(int i=n;i>=1;i--){    // 反向遍历，每一个i都算是这条路径的最大值
        if(!vis[i])
            dfs(i,i);       // 当第i个点没被标记，那么就把这个点当作编号最大的点，开始往前找
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}