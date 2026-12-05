#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,k,ans;string s;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>k>>s;
    for(ll i=1;i<=n;i++)if(s[i-1]=='o')
        if(i<=k||s[i-k-1]!='o')ans++;
    cout<<ans<<endl;
    return 0;
}