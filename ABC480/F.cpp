#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdio>
typedef long long ll;
using namespace std;
vector<ll> dy[(1<<20)];
ll dp[(1<<20)],n,m,a[21],js[(1<<20)],s;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)cin>>a[i],s+=a[i];s/=m;
    for(ll i=0;i<(1<<n);i++)for(ll j=0;j<n;j++)
        if((i>>j)&1)dy[i].push_back(j),js[i]+=a[j+1];
    for(ll i=1;i<(1<<n);i++){
        for(ll j:dy[i])
            dp[i]=max(dp[i],dp[i-(1<<j)]);
        if(js[i]%s==0)dp[i]++;
    }
    cout<<m-dp[(1<<n)-1]<<endl;
    return 0;
}