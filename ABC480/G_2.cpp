#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdio>
#include<stack>
#include<tuple>
typedef long long ll;
using namespace std;
class node{public:ll l,r,ls,rs,val=0,lzy=0;};
ll n,a[200001],dp[200001],head;vector<node> nds;
stack<tuple<ll,ll,ll>> mx,mn;
ll build(ll l,ll r){
    node x;x.l=l,x.r=r;
    if(l!=r){
        ll mid=(l+r)/2;
        x.ls=build(l,mid);
        x.rs=build(mid+1,r);
    }
    nds.push_back(x);
    return nds.size()-1;
}
void push_up(ll u){
    nds[u].val=min(nds[nds[u].ls].val,nds[nds[u].rs].val);
}
void add(ll u,ll y){nds[u].val+=y;nds[u].lzy+=y;}
void push_down(ll u){
    if(nds[u].ls==-1||nds[u].lzy==0)return;
    add(nds[u].ls,nds[u].lzy);
    add(nds[u].rs,nds[u].lzy);
    nds[u].lzy=0;
}
void update(ll u,ll l,ll r,ll y){
    if(nds[u].r<l||nds[u].l>r)return;
    if(nds[u].r<=r&&nds[u].l>=l){add(u,y);return;}
    push_down(u);
    update(nds[u].ls,l,r,y);update(nds[u].rs,l,r,y);
    push_up(u);
}
void update(ll u,ll x,ll y){
    if(nds[u].r<x||nds[u].l>x)return;
    if(nds[u].l==nds[u].r){nds[u].val=y;return;}
    push_down(u);
    update(nds[u].ls,x,y);update(nds[u].rs,x,y);
    push_up(u);
}
ll query(ll u,ll l,ll r){
    if(nds[u].r<l||nds[u].l>r)return 1e18;
    if(nds[u].r<=r&&nds[u].l>=l)return nds[u].val;
    push_down(u);
    return min(query(nds[u].ls,l,r),query(nds[u].rs,l,r));
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;for(ll i=1;i<=n;i++)cin>>a[i];
    ll dd=-1e18,xd=1e18;
    for(ll i=1;i<=n;i++)dd=max(dd,a[i]),xd=min(xd,a[i]),dp[i]=dd-xd;
    head=build(1,n);
    update(head,1,1);
    for(ll i=1;i<=n;i++){
        while(!mx.empty()&&get<0>(mx.top())<=a[i]){
            auto[x,y,z]=mx.top();mx.pop();
            update(head,y-1,z-1,a[i]-x);
        }while(!mn.empty()&&get<0>(mn.top())>=a[i]){
            auto[x,y,z]=mn.top();mn.pop();
            update(head,y-1,z-1,x-a[i]);
        }
        dp[i]=min(dp[i],query(head,2,i-2));
        if(!mx.empty())mx.push({a[i],get<2>(mx.top())+1,i});
        else mx.push({a[i],1,i});
        if(!mn.empty())mn.push({a[i],get<2>(mn.top())+1,i});
        else mn.push({a[i],1,i});
        update(head,i,dp[i]);
    }
    cout<<dp[n]<<endl;
    return 0;
}