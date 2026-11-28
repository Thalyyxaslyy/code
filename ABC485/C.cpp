#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n;vector<ll> c,l,r;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;c.resize(n);l.resize(n),r.resize(n);
    for(ll&t:c)cin>>t;
    l[0]=-1e18;
    for(ll i=1;i<n;i++){
        if(c[i]!=c[i-1])l[i]=i-1;
        else l[i]=l[i-1];
    }
    r[n-1]=1e18;
    for(ll i=n-2;i>=0;i--){
        if(c[i]!=c[i+1])r[i]=i+1;
        else r[i]=r[i+1];
    }
    for(ll i=0;i<n;i++){
        if(i-l[i]>r[i]-i)cout<<r[i]-i<<" ";
        else cout<<i-l[i]<<" ";
    }
    return 0;
}