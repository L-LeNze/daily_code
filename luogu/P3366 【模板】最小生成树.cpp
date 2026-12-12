#include <iostream>
#include <algorithm>
using namespace std;
struct edge{
    int u, v, w; // 起点，终点，边权
};
edge e[200005];
int fa[200005];

bool cmp(edge a,edge b){
    return a.w < b.w;
}

int find(int x){          // 查并集
    if(fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        cin>>e[i].u>>e[i].v>>e[i].w;
    }
    for(int i=1;i<=n;i++){
        fa[i] = i;
    }

    sort(e+1,e+m+1,cmp);            // 下标从1开始，所以是e+1 即0+1

    int ans =0;
    int cnt =0;
    for(int i=1;i<=m;i++){
        int rootu = find(e[i].u);
        int rootv = find(e[i].v);
        if(rootu != rootv){
            fa[rootu] = rootv;
            ans += e[i].w;
            cnt++;
        }
        if(cnt == n-1) break;        // 只需要n-1条路
    }
    if(cnt == n-1) cout<<ans;
    else cout<<"orz";
    return 0;
}