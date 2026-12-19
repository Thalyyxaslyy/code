
#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
typedef long long ll;
using namespace std;
ll n,m,du[5001],vis[5001],p[5001],ban1,ban2;
vector<ll> jl[5001],ans,now;
void dfs(ll x){
    now.push_back(x);vis[x]=1;
    for(ll y:jl[x]){
        if((x==ban1&&y==ban2)||(x==ban2&&y==ban1)) continue;
        if(vis[y]) continue;
        dfs(y);
    }
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(ll i=1;i<=m;i++){
        ll u,v;cin>>u>>v;
        jl[u].push_back(v);
        jl[v].push_back(u);
        du[u]++;du[v]++;
    }
    for(ll i=1;i<=n;i++)sort(jl[i].begin(),jl[i].end());
    if(m==n-1){
        dfs(1);
        for(ll i=0;i<now.size();i++)cout<<now[i]<<" ";
        cout<<endl;
        return 0;
    }
    queue<ll> q;
    for(ll i=1;i<=n;i++)if(du[i]==1)q.push(i);
    while(!q.empty()){
        ll x=q.front();q.pop();vis[x]=1;
        for(ll i=0;i<jl[x].size();i++){
            ll y=jl[x][i];
            if(vis[y])continue;
            du[y]--;
            if(du[y]==1) q.push(y);
        }
    }
    for(ll i=1;i<=n;i++)if(du[i]>1)p[i]=1;
    for(ll i=1;i<=n;i++){
        if(!p[i]) continue;
        for(ll j=0;j<jl[i].size();j++){
            ll y=jl[i][j];
            if(!p[y]||i>y)continue;
            ban1=i;ban2=y;
            fill(vis+1,vis+n+1,0);
            now.clear();dfs(1);
            if(now.size()!=n) continue;
            if(ans.empty()||now<ans) ans=now;
        }
    }
    for(ll i=0;i<ans.size();i++)cout<<ans[i]<<" ";
    cout<<endl;
    return 0;
}