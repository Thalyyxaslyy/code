#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<tuple>
typedef long long ll;
using namespace std;
ll c,t,n,q;vector<pair<ll,ll>> atc;
vector<ll> sy[2];vector<ll> su,lg,st[30][2];
void init(){
    for(ll i=0;i<30;i++)st[i][0].resize(n+1),st[i][1].resize(n+1);lg[0]=-1;
    for(ll i=1;i<=n;i++)lg[i]=lg[i/2]+1,st[0][0][i]=su[i-1]-atc[i-1].first,
        st[0][1][i]=su[i]+atc[i-1].first;
    for(ll j=1;j<=lg[n];j++)for(ll i=1;(1<<j)+i-1<=n;i++)
        st[j][0][i]=min(st[j-1][0][i],st[j-1][0][i+(1<<(j-1))]),
        st[j][1][i]=max(st[j-1][1][i],st[j-1][1][i+(1<<(j-1))]);
}
ll get1(ll l,ll r){
    ll k=lg[r-l+1];
    return min(st[k][0][l],st[k][0][r-(1<<k)+1]);
}
ll get2(ll l,ll r){
    ll k=lg[r-l+1];
    return max(st[k][1][l],st[k][1][r-(1<<k)+1]);
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;atc.resize(n);su.resize(n+1);lg.resize(n+1);
        for(auto&[a,x]:atc)cin>>a;for(auto&[a,x]:atc)cin>>x;
        for(ll i=0;i<n;i++)su[i+1]=su[i]+atc[i].first;
        init();
        sy[0].resize(n);sy[1].resize(n);
        for(ll i=0;i<n;i++){
            ll l=i+1,r=n,ans;
            while(l<=r){
                ll mid=(l+r)/2;
                if(get1(i+1,mid)>=su[i]-atc[i].first)ans=mid,l=mid+1;
                else r=mid-1;
            }
            sy[0][i]=ans-1;
            l=1,r=i+1;
            while(l<=r){
                ll mid=(l+r)/2;
                if(get2(mid,i+1)<=su[i+1]+atc[i].first)ans=mid,r=mid-1;
                else l=mid+1;
            }
            sy[1][i]=ans-1;
        }
        // while(q--){
        //     ll b,y,t;cin>>b>>y>>t;
        //     ll l=1,r=n,ans=0;
        //     while(l<=r){
        //         ll mid=(l+r)/2;
        //         if(atc[mid-1].second>=y)ans=mid,r=mid-1;
        //         else l=mid+1;
        //     }
        //     if(!ans||t<atc[ans-1].second-b){cout<<b<<endl;continue;}
        //     if(t==atc[ans-1].second-b){cout<<(atc[ans-1].first<=b?b+atc[ans-1].first:b)<<endl;}
        //     t-=atc[ans-1].second-b;
            
        // }
    }
    return 0;
}