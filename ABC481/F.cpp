#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
typedef long long ll;
const ll mod=998244353;
using namespace std;
ll n,m,rk;vector<pair<ll,ll>> ds[200001],fds[200001],h;
vector<ll> dis,sd[200001],rak,ans;queue<ll>pqs;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;dis.resize(n);ans.resize(n);
    while(m--){
        ll u,v,w;cin>>u>>v>>w;u--,v--;
        ds[u].push_back({v,w});
        fds[v].push_back({u,w});
    }
    pqs.push(0);
    while(!pqs.empty()){
        ll u=pqs.front();pqs.pop();
        for(auto[v,t]:ds[u])if(!dis[v]&&v!=0)
            dis[v]=dis[u]+1,pqs.push(v);
    }
    for(ll i=0;i<n;i++)sd[dis[i]].push_back(i);
    rak.resize(n);h.resize(n);
    for(ll i=1;i<n;i++){
        if(sd[i].empty())break;
        for(ll u:sd[i]){
            pair<ll,ll> mn={1e18,1e18};ll dy;
            for(auto[v,t]:fds[u])if(dis[v]==dis[u]-1&&mn>pair<ll,ll>{rak[v],t})
                mn=min(mn,{rak[v],t}),dy=v;
            ans[u]=(ans[dy]*10+mn.second)%mod;
            h[u]=mn;
        }
        sort(sd[i].begin(),sd[i].end(),[](ll x,ll y){return h[x]<h[y];});
        rk=0;
        for(ll a=0;a<sd[i].size();a++){
            if(a!=0&&h[sd[i][a]]!=h[sd[i][a-1]])rk++;
            rak[sd[i][a]]=rk;
        }
    }
    for(ll i=1;i<n;i++)cout<<ans[i]<<endl;
    return 0;
}