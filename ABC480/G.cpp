#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<stack>
typedef long long ll;
using namespace std;
class node{public:ll ls=-1,rs=-1,val,lzy;};
ll n,head,dd,xd=1e18;vector<ll> a,dp;vector<node> nds;stack<tuple<ll,ll,ll>>mx,mn;
ll build(ll l,ll r){
    node u;
    if(l!=r){
        ll mid=(l+r)>>1;
        u.ls=build(l,mid);
        u.rs=build(mid+1,r);
    }else u.val=dp[l-1];
    nds.push_back(u);
    return nds.size()-1;
}
void push_up(ll u){
    nds[u].val=min(nds[nds[u].ls].val,nds[nds[u].rs].val);
}
void add(ll u,ll x){
    nds[u].val+=x;
    if(nds[u].ls!=-1)nds[u].lzy+=x;
}
void push_down(ll u){
    if(nds[u].ls==-1||nds[u].lzy==0)return;
    add(nds[u].ls,nds[u].lzy);
    add(nds[u].rs,nds[u].lzy);
    nds[u].lzy=0;
}
void update(ll u,ll l,ll r,ll x,ll lx,ll rx){
    if(lx>r||rx<l)return;
    if(lx>=l&&rx<=r){add(u,x);return;}
    push_down(u);
    ll mid=(lx+rx)>>1;
    update(nds[u].ls,l,r,x,lx,mid);
    update(nds[u].rs,l,r,x,mid+1,rx);
    push_up(u);
}
void update(ll u,ll x,ll y,ll lx,ll rx){
    if(x>rx||x<lx)return;
    if(lx==rx&&lx==x){nds[u].val=y;return;}
    push_down(u);
    ll mid=(lx+rx)>>1;
    update(nds[u].ls,x,y,lx,mid);
    update(nds[u].rs,x,y,mid+1,rx);
    push_up(u);
}
ll query(ll u,ll l,ll r,ll lx,ll rx){
    if(rx<l||lx>r)return 1e18;
    if(lx>=l&&rx<=r)return nds[u].val;
    push_down(u);ll mid=(lx+rx)>>1;
    return min(query(nds[u].ls,l,r,lx,mid),query(nds[u].rs,l,r,mid+1,rx));
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;a.resize(n+1);dp.resize(n+1);
    for(ll i=1;i<=n;i++)cin>>a[i];
    for(ll i=1;i<=n;i++)dd=max(dd,a[i]),xd=min(xd,a[i]),dp[i]=dd-xd;
    head=build(1,n);
    for(ll i=1;i<=n;i++){
        while(!mx.empty()&&get<0>(mx.top())<=a[i]){
            auto[x,y,z]=mx.top();
            update(head,max(y-1,0ll),max(z-1,0ll),a[i]-x,1,n);
            mx.pop();
        }
        while(!mn.empty()&&get<0>(mn.top())>=a[i]){
            auto[x,y,z]=mn.top();
            update(head,max(y-1,0ll),max(z-1,0ll),x-a[i],1,n);
            mn.pop();
        }
        if(i>3)dp[i]=min(dp[i],query(head,2,i-2,1,n));
        if(mx.empty())mx.push({a[i],1,i});
        else mx.push({a[i],get<2>(mx.top())+1,i});
        if(mn.empty())mn.push({a[i],1,i});
        else mn.push({a[i],get<2>(mn.top())+1,i});
        update(head,i,dp[i],1,n);
    }
    cout<<dp[n]<<endl;
    return 0;
}