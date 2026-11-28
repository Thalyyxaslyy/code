#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
#define lowbit(x) x&-x
using namespace std;
ll n,l,r,a[300001],su[300001],ls[300001],rs[300001],dy[1000001],ans;
vector<ll> k;
void add(ll x){while(x<=3*n)dy[x]++,x+=lowbit(x);}
ll query(ll x){ll su=0;while(x>0)su+=dy[x],x-=lowbit(x);return su;}
ll qd(ll l,ll r){return query(r)-query(l-1);}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>l>>r;for(ll i=1;i<=n;i++)cin>>a[i],su[i]=su[i-1]+a[i];
    k.push_back(0);
    for(ll i=1;i<=n;i++){
        k.push_back(su[i]);
        ls[i]=su[i]-r,rs[i]=su[i]-l;
        k.push_back(ls[i]);k.push_back(rs[i]);
    }
    sort(k.begin(),k.end());
    k.erase(unique(k.begin(),k.end()),k.end());
    add(lower_bound(k.begin(),k.end(),0)-k.begin()+1);
    for(ll i=1;i<=n;i++){
        su[i]=lower_bound(k.begin(),k.end(),su[i])-k.begin()+1;
        ls[i]=lower_bound(k.begin(),k.end(),ls[i])-k.begin()+1;
        rs[i]=lower_bound(k.begin(),k.end(),rs[i])-k.begin()+1;
        ans+=qd(ls[i],rs[i]);
        add(su[i]);
    }cout<<ans<<endl;
    return 0;
}