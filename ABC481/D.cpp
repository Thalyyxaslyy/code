#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
typedef long long ll;
using namespace std;
ll n,m,s,t;vector<pair<ll,ll>> ds[200001];vector<ll> dis;vector<bool> vis;
priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>pqs;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m>>s>>t;dis.resize(n),vis.resize(n);s--,t--;
    while(m--){
        ll u,v;cin>>u>>v;u--,v--;ds[u].push_back({v,1});
    }
    for(auto&t:ds)if(!t.empty())sort(t.begin(),t.end()),t[0].second--;
    for(ll&t:dis)t=1e18;dis[s]=0;pqs.push({0,s});
    while(!pqs.empty()){
        ll u=pqs.top().second;pqs.pop();
        if(vis[u])continue;
        if(u==t)break;
        vis[u]=true;
        for(auto[v,t]:ds[u])if(dis[v]>dis[u]+t)
            dis[v]=dis[u]+t,pqs.push({dis[v],v});
    }
    cout<<(dis[t]==1e18?-1:dis[t])<<endl;
    return 0;
}