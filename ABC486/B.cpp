#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,m,a[101];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)cin>>a[i];
    for(ll i=1;i<=m;i++){
        ll x,y;cin>>x>>y;
        for(ll i=1;i<=n;i++)if(a[i]==x){a[i]=y;break;}
    }sort(a+1,a+n+1);
    for(ll i=1;i<=n;i++)cout<<a[i]<<" ";
    return 0;
}