#include <iostream>
#include <algorithm>
using namespace std;
int a[10005];
int dist[105][105];        // i到j的距离,这题的危险指数就相当于距离
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++) cin>>a[i];

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>dist[i][j];
        }
    }
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                dist[i][j] = min(dist[i][j] , dist[i][k] + dist[k][j]);
            }
        }
    }

    int ans = 0;
    for(int i=1;i<m;i++){
        ans += dist[a[i]][a[i+1]];
    }
    cout<<ans;
    return 0;
}