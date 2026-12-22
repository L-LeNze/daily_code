#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> g[105];
int indeg[105];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int s;
        while(cin>>s && s!=0){
            g[i].push_back(s);
            indeg[s]++;
        }
    }
    queue<int> q;
    for(int i=1;i<=n;i++){
        if(indeg[i] == 0) q.push(i);  // 如果没人指向它，它就是最大的
    }

    while(!q.empty()){
        int u = q.front();
        q.pop();
        cout<<u<<" ";

        for(int i=0;i<g[u].size();i++){
            int v = g[u][i];
            indeg[v]--;

            if(indeg[v] == 0) q.push(v);
        }
    }
    return 0;
}