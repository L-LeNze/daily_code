#include <iostream>
#include <algorithm>
using namespace std;
int p[5005];
int c[5005];
int dp[50005+5000];    // 买到 dp[j] 的情况下花费最小
int main(){
    dp[0]=0;
    for(int j=1;j<=55000;j++){
        dp[j] = 1e8;
    }
    int n,h;
    cin>>n>>h;
    int pmax = 0;

    for(int i=1;i<=n;i++){
        cin>>p[i]>>c[i];
        if(p[i] > pmax ) pmax = p[i];
    }
    int limit = h + pmax;
    for(int i=1;i<=n;i++){
        for(int j=p[i];j<= limit ;j++){
            dp[j] = min(dp[j],dp[j-p[i]] + c[i]);
        }
    }
    
    int ans = 1e8;
    for(int i=h;i<= limit ;i++){
        if(dp[i] < ans ) ans = dp[i];
    }
    cout<<ans;
    return 0;
}