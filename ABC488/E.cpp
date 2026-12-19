#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,k,a[200001],s[200001],b[200001],t[200002];vector<ll> v;
auto lowbit=[](ll x){return x&-x;};
void add(ll x,ll y){while(x<=n+1)t[x]+=y,x+=lowbit(x);}
ll query(ll x){ll su=0;while(x>0)su+=t[x],x-=lowbit(x);return su;}
ll get(ll x){return lower_bound(v.begin(),v.end(),x)-v.begin()+1;}
ll check(ll x){
    v.clear();
    for(ll i=0;i<=n;i++)b[i]=s[i]-x*i,v.push_back(b[i]);
    sort(v.begin(),v.end());v.erase(unique(v.begin(),v.end()),v.end());
    for(ll i=1;i<=n+1;i++)t[i]=0;
    add(get(b[0]),1);
    ll ans=0;
    for(ll i=1;i<=n;i++){
        ll p=get(b[i]);
        ans+=i-query(p);
        add(p,1);
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>k;
    ll mn=1e18,mx=-1e18;
    for(ll i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i],mn=min(mn,a[i]),mx=max(mx,a[i]);
    ll l=mn,r=mx+1,ans;
    while(l<=r){
        ll mid=(l+r)/2,z=check(mid);
        if(z<k)l=mid+1;
        else ans=mid,r=mid-1;
    }
    cout<<ans-1<<endl;
    return 0;
}