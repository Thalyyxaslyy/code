#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,k,c[200001],f[2][200001];
vector<ll> jl[200001];
void dfs(ll x,ll fa){
    ll sum=0;vector<ll> d;
    for(ll y:jl[x]){
        if(y==fa) continue;
        dfs(y,x);
        sum+=f[1][y];
        d.push_back(f[0][y]-f[1][y]);
    }
    sort(d.begin(),d.end());
    ll s=0;f[0][x]=1e18;f[1][x]=1e18;
    for(ll t=0;t<=d.size();t++){
        f[0][x]=min(f[0][x],sum+s+(t+k-1)/k*c[x]);
        f[1][x]=min(f[1][x],sum+s+(t+1+k-1)/k*c[x]);
        if(t<d.size())s+=d[t];
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>k;
    for(ll i=1;i<n;i++){
        ll u,v;cin>>u>>v;
        jl[u].push_back(v);jl[v].push_back(u);
    }
    for(ll i=1;i<=n;i++) cin>>c[i];
    dfs(1,0);
    cout<<f[0][1]<<endl;
    return 0;
}