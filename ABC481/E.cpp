#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll t,n,ans;
vector<pair<ll,ll>> pts;
bool cmp(ll a,ll b){
    ll x1=pts[a].first,y1=pts[a].second;
    ll x2=pts[b].first,y2=pts[b].second;
    bool u1=(y1>0||(y1==0&&x1>0));
    bool u2=(y2>0||(y2==0&&x2>0));
    if(u1!=u2)return u1>u2;
    return (__int128)x1*y2-(__int128)y1*x2>0;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n;
        pts.resize(n);
        for(auto&[x,y]:pts)cin>>x>>y;
        vector<ll> p(2*n);
        for(ll i=0;i<n;i++)p[i]=i;
        sort(p.begin(),p.begin()+n,cmp);
        for(ll i=0;i<n;i++)p[i+n]=p[i];
        ans=0;
        ll r=0;
        for(ll l=0;l<n;l++){
            if(r<l)r=l;
            while(r+1<l+n){
                ll a=p[l],b=p[r+1];
                ll x1=pts[a].first,y1=pts[a].second;
                ll x2=pts[b].first,y2=pts[b].second;
                if((__int128)x1*y2-(__int128)y1*x2>0)r++;
                else break;
            }
            ans=max(ans,r-l+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}