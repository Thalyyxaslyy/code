#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
string s;ll n,v,su[500001],ans=1e18;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>s;for(char c:s)v+=c-'0';
    for(ll i=1;i<=n;i++)su[i]=su[i-1]+s[i-1]-'0';
    for(ll i=0;i+v<=n;i++)ans=min(ans,v-su[i+v]+su[i]);
    cout<<ans<<endl;
    return 0;
}