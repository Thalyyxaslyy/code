#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,k,ans;vector<ll> a;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>k;a.resize(n);for(ll&t:a)cin>>t,ans+=(t==k);
    for(ll i=0;i+1<n;i++)
        if((a[i+1]>k&&a[i]<k)||(a[i+1]<k&&a[i]>k))ans++;
    cout<<ans<<endl;
    return 0;
}