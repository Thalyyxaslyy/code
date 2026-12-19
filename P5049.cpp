#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
typedef long long ll;
using namespace std;
ll n,m,du[500001],vis[500001],p[500001];
bool ys;ll mx;
vector<ll> jl[500001],ans;
void dfs(ll x){
    ans.push_back(x);
    vis[x]=1;
    if(p[x]){
        bool f=0;
        for(ll i=0;i<jl[x].size();i++){
            if(ys) break;
            ll y=jl[x][i];
            if(vis[y]||!p[y])continue;
            ll j=i+1;
            while(j<jl[x].size()&&vis[jl[x][j]])j++;
            if(j<jl[x].size())mx=jl[x][j];
            else if(y>mx)f=ys=1;
        }
        for(ll y:jl[x]){
            if(vis[y])continue;
            if(!p[y]||!f)dfs(y);
        }
    }else{
        for(ll y:jl[x]){
            if(vis[y])continue;
            dfs(y);
        }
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
    if(m==n-1)dfs(1);
    else{
        queue<ll> q;
        for(ll i=1;i<=n;i++)if(du[i]==1)q.push(i);
        while(!q.empty()){
            ll x=q.front();q.pop();vis[x]=1;
            for(ll y:jl[x]){
                if(vis[y])continue;
                du[y]--;if(du[y]==1)q.push(y);
            }
        }
        for(ll i=1;i<=n;i++)if(du[i]>1)p[i]=1;
        for(ll i=1;i<=n;i++)vis[i]=0;
        dfs(1);
    }
    for(ll i:ans)cout<<i<<" ";cout<<endl;
    return 0;
}