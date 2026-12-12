#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,m,dp[50001];vector<pair<ll,ll>> ds[50001];
ll dfs(ll u,ll f,ll x){
    ll ans=0;vector<ll> dy;vector<bool> yw;
    for(auto[nxt,w]:ds[u]){
        if(nxt==f)continue;
        w+=dfs(nxt,u,x);
        ans+=dp[nxt];
        if(w<x)dy.push_back(w);
        else ans++;
    }
    sort(dy.begin(),dy.end());yw.resize(dy.size());
    for(ll i=0;i<dy.size();i++){
        if(yw[i])continue;
        ll v=x-dy[i],d=lower_bound(dy.begin()+i+1,dy.end(),v)-dy.begin();
        if(d==dy.size())continue;
        yw[d]=true;ans++;yw[i]=true;
    }dp[u]=ans;ans=0;
    for(ll i=0;i<dy.size();i++)if(!yw[i])ans=max(ans,dy[i]);
    return ans;
}
bool check(ll x){
    for(ll i=1;i<=n;i++)dp[i]=0;
    dfs(1,0,x);ll k=0;
    for(ll i=1;i<=n;i++)k=max(k,dp[i]),cout<<dp[i]<<" ";cout<<endl;
    return k>=m;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<n;i++){
        ll u,v,w;cin>>u>>v>>w;ds[u].push_back({v,w});ds[v].push_back({u,w});
    }
    ll l=1,r=10000,ans;
    // while(l<=r){
    //     ll mid=(l+r)/2;
    //     if(check(mid))ans=mid,l=mid+1;
    //     else r=mid-1;
    // }
    // cout<<ans<<endl;
    cout<<check(16)<<endl;
    return 0;
}