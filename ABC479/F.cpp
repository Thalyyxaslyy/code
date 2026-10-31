#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<cstdio>
#define lowbit(x) (x&-x)
typedef long long ll;
using namespace std;
ll n,ans,v;vector<pair<ll,ll>> at;vector<ll> ls,rs,ads,pv;
void add(ll v){while(v<=n)ads[v]++,v+=lowbit(v);}
ll sum(ll v){ll res=0;while(v)res+=ads[v],v-=lowbit(v);return res;}
ll query(ll l,ll r){return sum(r)-sum(l-1);}
int main(){
    cin>>n;at.resize(n);ls.resize(n);rs.resize(n);ads.resize(n+1);
    for(auto&[x,y]:at)cin>>x;
    for(auto&[x,y]:at)cin>>y,pv.push_back(y);
    sort(at.begin(),at.end());sort(pv.begin(),pv.end());pv.erase(unique(pv.begin(),pv.end()),pv.end());
    for(auto&[x,y]:at)y=lower_bound(pv.begin(),pv.end(),y)-pv.begin()+1;
    for(ll i=0;i<n;i++)ls[i]=query(at[i].second+1,n),add(at[i].second);
    ads.clear();ads.resize(n+1);
    for(ll i=n-1;i>=0;i--)rs[i]=query(1,at[i].second-1),add(at[i].second);
    for(ll i=0;i<n;i++)ans+=abs(pv[at[i].second-1]-at[i].first-rs[i]+ls[i]),v+=rs[i]+ls[i];
    cout<<ans+v/2<<endl;
}