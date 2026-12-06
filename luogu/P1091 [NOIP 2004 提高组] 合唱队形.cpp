// #include <iostream>
// #include <algorithm>
// using namespace std;
// int t[105];
// int dp[105];
// int main(){
//     int n;
//     cin>>n;
//     dp[1]=1;
//     int mid = 0;
//     for(int i=1;i<=n;i++){
//         cin>>t[i];
//         for(int j=i;j>=1;j--){
//             if(t[j] < t[i])
//                 dp[i] = max(dp[i],dp[j]+1);
                
//             if(mid < dp[i]) mid = i;
//         }
//     }
//     int  re1 = dp[mid];
//     int re2 = 0;
//     for(int i=mid+1;i<=n;i++){
//         dp[i] = 1;
//         for(int j=i;j<=n;j++){
//             if(t[j] > t[i])
//                 dp[i] = max(dp[i],dp[j]+1);
//             if(re2 < dp[i]) re2 = dp[i];
//         }
//     }
//     cout<<n- re1- re2;
//     return 0;
// }
#include <iostream>
#include <algorithm>
using namespace std;
int t[105];
int dp1[105];   // 上升序列长度 
int dp2[105];   // 下降序列长度(从右往左)
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>t[i];
        dp1[i]=1;
        dp2[i]=1;
        for(int j=1;j<=i;j++){
            if(t[j] < t[i])
                dp1[i] = max(dp1[i],dp1[j]+1);
        }
    }
    for(int i=n;i>=1;i--){
        for(int j=n;j>=i;j--){
            if(t[j] < t[i])
                dp2[i] = max(dp2[i],dp2[j]+1);
        }
    }

    int re_max = 0;
    for(int i=1;i<=n;i++){
        re_max = max(re_max, dp1[i] + dp2[i] -1);
    }
    cout<<n-re_max;
    return 0;
}