#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<stack>
typedef long long ll;
using namespace std;
class node{public:ll ls=-1,rs=-1,val,lzy;};
ll n,head,dd,xd=1e18;vector<ll> a,dp;vector<node> nds;stack<tuple<ll,ll,ll>>mx,mn,xg[2];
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
    nds[u].val=max(nds[nds[u].ls].val,nds[nds[u].rs].val);
}
void add(ll u,ll x){
    nds[u].val+=x;
    if(nds[u].ls!=-1)nds[u].lzy+=x;
}
void push_down(ll u){
    if(nds[u].ls==-1||nds[u].lzy==0)return;
    add(nds[u].ls,nds[u].val);
    add(nds[u].rs,nds[u].val);
    nds[u].val=0;
}
void update(ll u,ll l,ll r,ll x,ll lx,ll rx){
    if(lx>r||rx<l)return;
    if(lx>=l&&rx<=r){add(u,x);return;}
    push_down(u);
    ll mid=(lx+rx)>>1;
    update(u,l,r,x,lx,mid);
    update(u,l,r,x,mid+1,rx);
    push_up(u);
}
void update(ll u,ll x,ll y,ll lx,ll rx){
    if(x>rx||x<lx)return;
    if(lx==rx){nds[u].val=y;return;}
    push_down(u);
    ll mid=(lx+rx)>>1;
    update(u,x,y,lx,mid);
    update(u,x,y,mid+1,rx);
    push_up(u);
}
ll query(ll u,ll l,ll r,ll lx,ll rx){
    if(rx<l||lx>r)return 1e18;
    if(lx>=l&&rx<=r)return nds[u].val;
    push_down(u);ll mid=(lx+rx)>>1;
    return min(query(u,l,r,lx,mid),query(u,l,r,mid+1,rx));
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;a.resize(n);dp.resize(n);
    for(ll&t:a)cin>>t;
    for(ll i=0;i<n;i++)dd=max(dd,a[i]),xd=min(xd,a[i]),dp[i]=dd-xd;
    dp[0]=1e18;
    head=build(1,n);
    for(ll i=0;i<3;i++){
        if(!mx.empty()&&get<0>(mx.top())<=a[i])mx.pop();
        if(!mx.empty()&&get<0>(mn.top())>=a[i])mn.pop();
        if(mx.empty())mx.push({a[i],0,i});
        else mx.push({a[i],get<2>(mx.top())+1,i});
        if(mn.empty())mn.push({a[i],0,i});
        else mn.push({a[i],get<2>(mn.top())+1,i});
    }
    for(ll i=3;i<n;i++){
        if(!mx.empty()&&get<0>(mx.top())<=a[i]){
            xg[0].push(mx.top());
            auto[x,y,z]=mx.top();
            update(head,max(y,1ll),max(z,1ll),a[i]-x,1,n);
            mx.pop();
        }
        if(!mx.empty()&&get<0>(mn.top())>=a[i]){
            xg[1].push(mn.top());
            auto[x,y,z]=mn.top();
            update(head,max(y,1ll),max(z,1ll),x-a[i],1,n);
            mn.pop();
        }
        if(mx.empty())mx.push({a[i],0,i});
        else mx.push({a[i],get<2>(mx.top())+1,i});
        if(mn.empty())mn.push({a[i],0,i});
        else mn.push({a[i],get<2>(mn.top())+1,i});
        dp[i]=min(dp[i],query(head,2,i-1,1,n));
        update(head,i+1,dp[i],1,n);
        while(!xg[0].empty()){
            auto[x,y,z]=xg[0].top();xg[0].pop();
            update(head,max(y,1ll),max(z,1ll),x-a[i],1,n);
        }
        while(!xg[1].empty()){
            auto[x,y,z]=xg[1].top();xg[1].pop();
            update(head,max(y,1ll),max(z,1ll),a[i]-x,1,n);
        }
    }
    cout<<dp[n-1]<<endl;
    return 0;
}