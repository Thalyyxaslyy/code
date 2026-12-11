#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll a,b,k,q,gs,vs;
ll gcd(ll x,ll y){
    return x?gcd(y%x,x):y;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>a>>b>>k;
    while(true){
        ll now=(q*10+9)%a;
        q=now;vs++;
        if(!now)break;
    }q=0;cout<<"vvv"<<endl;
    while(true){
        ll now=(q*10+9)%a;
        gs++;q=now;
        if(!now)break;
    }cout<<"ttt"<<endl;
    ll zq=vs*gs/gcd(min((ll)vs,gs),max((ll)vs,gs));
    ll v=zq/vs-1;
    ll ans=k/v*zq;k%=v;
    ans+=vs*k;
    cout<<ans<<endl;
    while(ans--)cout<<9;
    return 0;
}