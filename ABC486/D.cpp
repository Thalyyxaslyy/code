#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,l[6001],r[6001],dp[6001][6001],vf[6001],ans=1e18;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;for(ll i=1;i<=n;i++)cin>>l[i]>>r[i];
    for(ll i=0;i<=n;i++)for(ll j=1;j<=6000;j++)dp[i][j]=1e18;
    for(ll i=0;i<=6000;i++)vf[i]=1e18;
    dp[0][1]=0;vf[1]=0;
    for(ll i=1;i<=n;i++)for(ll j=i+1;j>=l[i]+1;j--){
        dp[i][j]=vf[j-1]+r[i];
        vf[j]=min(vf[j],dp[i][j]);
        if(i==n)ans=min(ans,dp[i][j]);
    }
    cout<<ans<<endl;
    return 0;
}