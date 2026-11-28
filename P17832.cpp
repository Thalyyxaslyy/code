#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdio>
typedef long long ll;
using namespace std;
ll c,n,m,d,q,w[500001],dis[501][501];
vector<pair<ll,ll>>sz[500001];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>n>>m>>d>>q;
    for(ll i=1;i<=m;i++)cin>>w[i];
    for(ll i=1;i<=n;i++){
        ll k;cin>>k;while(k--){
            ll p,z;cin>>p>>z;
            sz[p].push_back({i,z});
        }
    }
    for(ll i=1;i<=n;i++)for(ll j=i+1;j<=n;j++)
        dis[i][j]=dis[j][i]=1e18;
    for(ll i=1;i<=m;i++)for(ll j=0;j<sz[i].size();j++)
        for(ll k=j+1;k<sz[i].size();k++){
            ll a=sz[i][j].first,b=sz[i][j].second,
                c=sz[i][k].first,d=sz[i][k].second;
            dis[a][c]=dis[c][a]=min(dis[a][c],b+d);
        }
    for(ll k=1;k<=n;k++)for(ll i=1;i<=n;i++)for(ll j=1;j<=n;j++)
        dis[i][j]=dis[j][i]=min(dis[i][j],dis[i][k]+dis[k][j]);
    while(q--){
        ll x,y;cin>>x>>y;
        ll ans=1e18;
        for(ll j=0;j<sz[x].size();j++)
            for(ll k=0;k<sz[y].size();k++){
            ll a=sz[x][j].first,b=sz[y][k].first,
                c=sz[x][j].second,d=sz[y][k].second;
            ans=min(ans,dis[a][b]+c+d);
        }
        cout<<ans+w[x]+w[y]<<endl;
    }
    return 0;
}