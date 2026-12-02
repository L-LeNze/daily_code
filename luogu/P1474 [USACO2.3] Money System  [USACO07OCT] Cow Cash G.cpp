#include <iostream>
using namespace std;
int k[30];
long long dp[30][10005];          // dp[i][j]在考虑前i个货币，面值为j的方案数
int main(){
    int v,n;
    cin>>v>>n;
    for(int i=0;i<=v;i++){
        dp[i][0] = 1;
    }

    for(int i=1;i<=v;i++){
        cin>>k[i];
        for(int j=1;j<=n;j++){
            if(j>=k[i]) dp[i][j] = dp[i-1][j] + dp[i][j-k[i]];
            else dp[i][j] = dp[i-1][j];
        }
    }
    cout<<dp[v][n];
    return 0;
}