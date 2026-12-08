#include<iostream>
#include<algorithm>
using namespace std;
int p1[100005];
int p2[100005];
int dp[1005][1005];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>p1[i];
    for(int i=1;i<=n;i++) cin>>p2[i];

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(p1[i] == p2[j]) 
                dp[i][j] = dp[i-1][j-1] +1;
            else dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
        }
    }
    cout<<dp[n][n];
    return 0;
}