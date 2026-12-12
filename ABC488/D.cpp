
#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
typedef long long ll;
using namespace std;
ll n,p[200001],du[200001],d[200001],pos[200001];
ll id[200001],len[200001];
vector<ll> jl[200001];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(ll i=1;i<=n;i++){
        cin>>p[i];
        du[p[i]]++;
        jl[p[i]].push_back(i);
        d[i]=-1;
    }
    queue<ll> q;
    for(ll i=1;i<=n;i++)
        if(!du[i])q.push(i);
    while(!q.empty()){
        ll u=q.front();
        q.pop();
        du[p[u]]--;
        if(!du[p[u]])q.push(p[u]);
    }
    ll tot=0;
    for(ll i=1;i<=n;i++){
        if(!du[i]||id[i])continue;
        tot++;
        ll u=i,v=0;
        do{
            id[u]=tot;
            pos[u]=v++;
            d[u]=0;
            u=p[u];
        }while(u!=i);
        len[tot]=v;
    }
    for(ll i=1;i<=n;i++)
        if(d[i]==0)q.push(i);
    while(!q.empty()){
        ll u=q.front();
        q.pop();
        for(ll v:jl[u]){
            if(d[v]!=-1)continue;
            id[v]=id[u];
            pos[v]=pos[u];
            d[v]=d[u]+1;
            q.push(v);
        }
    }
    ll ans=0;
    vector<vector<ll>> c(tot+1);
    for(ll i=1;i<=tot;i++)c[i].resize(len[i]);
    for(ll i=1;i<=n;i++){
        ll t=id[i];ll r=(pos[i]-d[i]%len[t]+len[t])%len[t];
        ans+=c[t][r];c[t][r]++;
    }
    cout<<ans<<endl;
    return 0;
}
