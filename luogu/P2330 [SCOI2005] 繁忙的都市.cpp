#include <iostream>
#include <algorithm>
using namespace std;
struct edge{
    int u,v,c;
};
edge e[8005];
int fa[305];
bool cmp(edge a,edge b){
    return a.c < b.c;
}
int find(int x){
    if(fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        cin>>e[i].u>>e[i].v>>e[i].c;
    }
    sort(e+1,e+m+1,cmp);

    for(int i=1;i<=n;i++){
        fa[i] = i;
    }
    
    int cnt = 0;
    int max_c = 0;
    for(int i=1;i<=m;i++){
        int rootu = find(e[i].u);
        int rootv = find(e[i].v);
        if(rootu != rootv){
            fa[rootu] = rootv;
            cnt++;
        }
        if(cnt == n-1){
            max_c = e[i].c;
            break;
        }
    }
    cout<<cnt<<" "<<max_c;
    return 0;
}