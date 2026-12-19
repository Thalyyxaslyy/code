#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
const ll mod=998244353;
using namespace std;
ll a,b,k,q,gs,vs;bool visa[1000001],visb[1000001];
ll gcd(ll x,ll y){return x?gcd(y%x,x):y;}
ll pow(ll y){
    ll x=10,su=1;while(y){
        if(y%2)su=su*x%mod;
        y/=2,x=x*x%mod;
    }return (su+mod-1)%mod;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>a>>b>>k;if(a==2||a==5||a==10){cout<<-1<<endl;return 0;}
    else while(true){
        ll now=(q*10+9)%a;
        q=now;vs++;
        if(!now)break;
        if(visa[now]){cout<<-1<<endl;return 0;}
        visa[now]=true;
    }
    q=0;
    if(b==2||b==5||b==10){cout<<pow(vs*k)<<endl;return 0;}
    else while(true){
        ll now=(q*10+9)%b;
        gs++;q=now;
        if(!now)break;
        if(visb[now]){cout<<pow(vs*k)<<endl;return 0;}
        visb[now]=true;
    }
    ll zq=vs*gs/gcd(min((ll)vs,gs),max((ll)vs,gs));
    ll v=zq/vs-1;if(v==0){cout<<-1<<endl;return 0;}
    ll kk=k-1;
    ll ans=kk/v*zq+(kk%v+1)*vs;
    cout<<pow(ans)<<endl;
    return 0;
}