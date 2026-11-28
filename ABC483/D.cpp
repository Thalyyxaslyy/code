#include<iostream>
#include<algorithm>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,a[200001],qmx[200001],hmx[200001],su[200001],qmn[200001],hmn[200001],ans;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;for(ll i=1;i<=n;i++)cin>>a[i],su[i]=su[i-1]+a[i];
    hmn[n+1]=1e18;
    for(ll i=1;i<=n;i++)qmx[i]=max(qmx[i-1],su[i]),qmn[i]=min(qmn[i-1],su[i]);
    for(ll i=n;i>0;i--)hmx[i]=max(hmx[i+1],su[i]),hmn[i]=min(hmn[i+1],su[i]);
    ans=qmx[n]-qmn[n];
    for(ll i=1;i<=n;i++){
        ll mn=min({qmn[i-1],hmn[i]-2*a[i]}),
            mx=max({qmx[i-1],hmx[i]-2*a[i]});
        ans=max(ans,mx-mn);
    }
    cout<<ans+1<<endl;
    return 0;
}