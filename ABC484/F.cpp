#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n,q,head;ll a[300001];
class node{public:ll l,r,ls,rs,val;bool yn;};
vector<node>nds;
void push_up(node&x,node l,node r){
    if(l.val==-1&&l.yn&&r.yn)x.yn=true,x.val=r.val;
    else if(r.val==-1&&r.yn&&l.yn)x.yn=true,x.val=l.val;
    else if(l.yn&&r.yn&&l.val==r.val)x.yn=true,x.val=l.val;
    else x.yn=false,x.val=-1;
}
ll build(ll l,ll r){
    node u;u.l=l,u.r=r;
    if(l==r)u.val=a[l],u.yn=true;
    else{
        ll mid=(l+r)>>1;
        u.ls=build(l,mid),u.rs=build(mid+1,r);
        push_up(u,nds[u.ls],nds[u.rs]);
    }
    nds.push_back(u);
    return nds.size()-1;
}
void update(ll x,ll y,ll u){
    if(nds[u].r<x||nds[u].l>x)return;
    if(nds[u].l==nds[u].r){nds[u].val=y;return;}
    update(x,y,nds[u].ls);update(x,y,nds[u].rs);
    push_up(nds[u],nds[nds[u].ls],nds[nds[u].rs]);
}
node query(ll l,ll r,ll u){
    if(nds[u].r<l||nds[u].l>r)return{0,0,0,0,-1,true};
    if(nds[u].r<=r&&nds[u].l>=l)return nds[u];
    node x;push_up(x,query(l,r,nds[u].ls),query(l,r,nds[u].rs));
    return x;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>q;for(ll i=1;i<=n;i++)cin>>a[i];
    head=build(1,n);
    while(q--){
        ll opt,x,y;cin>>opt>>x>>y;
        if(opt-1){
            node ans=query(x,y,head);
            cout<<(ans.yn?"Yes":"No")<<endl;
        }else update(x,y,head);
    }
    return 0;
}