#include<iostream>
#include<algorithm>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,m,tp[200002],qmx[200002],hmx[200002];vector<ll> dy[200001];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>m>>n;while(n--){
        ll a,b;cin>>a>>b;dy[a].push_back(b);tp[a]++;
    }
    for(ll i=1;i<=m;i++){
        if(tp[qmx[i-1]]>=tp[i]&&i!=1)qmx[i]=qmx[i-1];
        else qmx[i]=i;
    }
    for(ll i=m;i>=1;i--){
        if(tp[hmx[i+1]]>tp[i]&&i!=m)hmx[i]=hmx[i+1];
        else hmx[i]=i;
    }
    for(ll i=1;i<=m;i++){
        ll ans;
        if(tp[qmx[i-1]]>=tp[hmx[i+1]])ans=qmx[i-1];
        else ans=hmx[i+1];
        for(ll nxt:dy[i]){
            tp[nxt]++;
            if(tp[nxt]>tp[ans]||(tp[nxt]==tp[ans]&&nxt<ans))ans=nxt;
        }
        for(ll nxt:dy[i])tp[nxt]--;
        cout<<ans<<endl;
    }
    return 0;
}