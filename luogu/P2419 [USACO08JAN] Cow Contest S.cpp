#include <iostream>
using namespace std;
bool win[105][105];      // win[i][j] 表示 i 能赢 j
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int a,b;
        cin>>a>>b;
        win[a][b] = 1;
    }

    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(win[i][k] && win[k][j]){    //利用中转点来判断是否能赢其他的（题目所给之外的）
                    win[i][j] = 1;
                }
            }
        }
    }
    int ans = 0;
    for(int i=1;i<=n;i++){
        int cnt = 0;
        for(int j=1;j<=n;j++){
            if(win[i][j] || win[j][i]) cnt++;
        }
        if(cnt == n-1) ans++;
    }
    cout<<ans;
    return 0;
}