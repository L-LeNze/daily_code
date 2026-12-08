#include <iostream>
#include <algorithm>
using namespace std;
int dp[1005][1005];
int main(){
    string s;
    cin>>s;
    int l = s.length();
    string s_rev(l,' ');      // 初始化字符串为' '
    for(int i=0;i<l;i++){
        s_rev[i] = s[l-1-i];
    }
    for(int i=1;i<=l;i++){
        for(int j=1;j<=l;j++){    // 整体右移1
            if(s[i-1] == s_rev[j-1]) dp[i][j] = dp[i-1][j-1] +1;
            else dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
        }
    }
    cout<<l - dp[l][l];
    return 0;
}
