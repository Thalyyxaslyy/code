#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n,m,dp[102][101][10001],su[101];
pair<ll,ll>cv[101];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)cin>>cv[i].first>>cv[i].second;
    sort(cv+1,cv+n+1);for(ll i=1;i<=n;i++)su[i]+=cv[i].second;
    for(ll i=n;i>=1;i--)for(ll j=1;j<=n-i+1;j++)for(ll k=m;k>=cv[i].first;k--)
        dp[i][j][k]=max(dp[i+1][j-1][k-cv[i].first]+cv[i].second,dp[i][j][k]);
    for(ll i=0;i<=m;i++){
        ll v=upper_bound(cv+1,cv+n+1,make_pair(i,1e18))-cv;
        ll ans=su[v-1],mx=0;
        for(ll j=1;j<=n-v+1;j++){
            mx=max(dp[v][j][m])
        }
    }
    return 0;
}