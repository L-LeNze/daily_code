#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> g[5005];
int indeg[5005];         // 表示有多少条边指向 i， 它吃谁/有多少前置食物
int outdeg[5005];      // 表示 i 指向多少条边,  谁吃它/有多少后继捕食者
int dp[5005];
const int MOD = 80112002;
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        indeg[v]++;
        outdeg[u]++;
    }
    queue<int> q;
    for(int i=1;i<=n;i++){
        if(indeg[i] == 0) {
            dp[i] =1;
            q.push(i);
        }
    }

    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int i=0;i<g[u].size();i++){
            int v = g[u][i];
            indeg[v]--;
            dp[v] = (dp[u] + dp[v]) % MOD;
            
            if(indeg[v] == 0) q.push(v);
        }
    }
    int ans = 0;
    for(int i=1;i<=n;i++){
        if(outdeg[i] == 0){
            ans = (ans + dp[i]) %MOD;
        }
    }
    cout<<ans;
    return 0;
}