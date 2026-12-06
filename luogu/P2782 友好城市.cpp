#include <iostream>
#include<algorithm>
using namespace std;
struct city{
    int north;
    int south;
};
city c[200005];
bool cmp(city a,city b){
    return a.north <b.north;
}
int dp[200005];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>c[i].south>>c[i].north;
        dp[i] = 1;
    }
    sort(&c[1],&c[n+1],cmp);

    int ans = 0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(c[j].south < c[i].south)
                dp[i] = max(dp[i],dp[j]+1);
        }
        if(ans < dp[i]) ans = dp[i];
    }
    cout<<ans;
    return 0;
}