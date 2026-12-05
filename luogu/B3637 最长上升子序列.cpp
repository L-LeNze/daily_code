// #include <iostream>
// #include <algorithm>
// using namespace std;
// int a[5005];
// int dp[5005];
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         cin>>a[i];
//         dp[i] = 1;
//     }
//     for(int i=1;i<=n;i++){
//         for(int j=i-1;j>=1;j--){
//             if(a[j] < a[i]){
//                 dp[i] = max(dp[i],dp[j]+1);
//             }
//         }
//     }
//     int ans=0;
//     for(int i=1;i<=n;i++){
//         if(ans <= dp[i]) ans = dp[i];  // 可以放在前一步循环里
//     }
//     cout<<ans;
//     return 0;
// }
#include <iostream>
#include <algorithm>
using namespace std;
int a[5005];
int dp[5005];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        dp[i] = 1;
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=i-1;j>=1;j--){
            if(a[j] < a[i]){
                dp[i] = max(dp[i],dp[j]+1);
            }
        }
        if(ans <= dp[i]) ans = dp[i];
    }
    cout<<ans;
    return 0;
}