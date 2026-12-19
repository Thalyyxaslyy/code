#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
typedef long long ll;
using namespace std;
ll n,m;pair<ll,ll> s[200001],t[200001];bool vis[200001];
map<pair<ll,ll>,bool> xd;
bool pd(){
    if(xd.size()!=m)return false;
    ll i=1;
    for(auto[x,y]:xd){
        if(x!=t[i])return false;
        i++;
    }
    return true;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)cin>>s[i].first>>s[i].second;
    for(ll j=1;j<=m;j++)cin>>t[j].first>>t[j].second;
    sort(s+1,s+n+1);sort(t+1,t+m+1);
    if(m<n||m>2*n){cout<<-1<<endl;return 0;}
    ll a=t[1].first-s[1].first,b=t[1].second-s[1].second;
    for(ll i=1;i<=n;i++){
        pair<ll,ll> fz=s[i];
        fz.first+=a,fz.second+=b;
        xd[fz]=true;
    }
    if(pd()){cout<<1<<endl<<a<<" "<<b<<endl;return 0;}
    ll c=t[m].first-s[n].first,d=t[m].second-s[n].second;
    for(ll i=1;i<=n;i++){
        pair<ll,ll> fz=s[i];
        fz.first+=c,fz.second+=d;
        xd[fz]=true;
    }
    if(pd())cout<<2<<endl<<a<<" "<<b<<endl<<c<<" "<<d<<endl;
    else cout<<-1<<endl;
    return 0;
}