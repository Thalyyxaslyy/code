#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<set>
typedef long long ll;
using namespace std;
ll n,m,dp[50001];vector<pair<ll,ll>> ds[50001];
ll dfs(ll u,ll f,ll x){
    ll ans=0;multiset<ll> dy;
    for(auto[nxt,w]:ds[u]){
        if(nxt==f)continue;
        w+=dfs(nxt,u,x);
        ans+=dp[nxt];
        if(w<x)dy.insert(w);
        else ans++;
    }ll pt=0;
    for(auto v=dy.begin();dy.size()!=0;v=dy.begin()){
        ll y=x-(*v);
        dy.erase(v);
        auto d=dy.lower_bound(y);
        if(d==dy.end()){pt=max(pt,x-y);continue;}
        ans++;dy.erase(d);
    }dp[u]=ans;
    return pt;
}
bool check(ll x){
    for(ll i=1;i<=n;i++)dp[i]=0;
    dfs(1,0,x);ll k=0;
    for(ll i=1;i<=n;i++)k=max(k,dp[i]);
    return k>=m;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<n;i++){
        ll u,v,w;cin>>u>>v>>w;ds[u].push_back({v,w});ds[v].push_back({u,w});
    }
    ll l=1,r=100000000,ans;
    while(l<=r){
        ll mid=(l+r)/2;
        if(check(mid))ans=mid,l=mid+1;
        else r=mid-1;
    }
    cout<<ans<<endl;
    return 0;
}