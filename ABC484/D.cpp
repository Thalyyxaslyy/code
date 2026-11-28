#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n,x[200001],ans,gs[200001];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;for(ll i=1;i<=n;i++)cin>>x[i];
    for(ll i=1;i<=n;i++){
        gs[x[i]]++;
        if(i==1||x[i]==x[i-1])continue;
        ll v=i-1-gs[x[i]]+1;
        ans+=v;
    }
    cout<<++ans<<endl;
    return 0;
}