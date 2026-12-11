#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,m;pair<ll,ll> s[200001],t[200001];bool vis[200001];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)cin>>s[i].first>>s[i].second;
    for(ll j=1;j<=m;j++)cin>>t[j].first>>t[j].second;
    sort(s+1,s+n+1);sort(t+1,t+m+1);
    if(m<n||m>2*n){cout<<-1<<endl;return 0;}
    for(ll i=2;i<=n;i++)if(t[i].first-s[i].first!=t[i-1].first-s[i-1].first||t[i].second-s[i].second!=t[i-1].second-s[i-1].second){
        cout<<-1<<endl;return 0;
    }
    for(ll i=2;i<=n;i++)if(t[m-n+i].first-s[i].first!=t[m-n+i-1].first-s[i-1].first||t[m-n+i].second-s[i].second!=t[m-n+i-1].second-s[i-1].second){
        cout<<-1<<endl;return 0;
    }
    if(m==n)cout<<1<<endl<<t[1].first-s[1].first<<" "<<t[1].second-
        s[1].second<<endl;
    else cout<<2<<endl<<t[1].first-s[1].first<<" "<<t[1].second-s[1].second
        <<endl<<t[m].first-s[n].first<<" "<<t[m].second-s[n].second<<endl;
    return 0;
}