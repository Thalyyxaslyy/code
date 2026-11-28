#include<iostream>
#include<algorithm>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
ll n,q;ll a[101];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>q;for(ll i=1;i<=n;i++)a[i]=i;
    while(q--){
        ll k;cin>>k;if(k%2)a[(k+1)/2]=-a[(k+1)/2];
        for(ll i=1;i*2<=k;i++)
            swap(a[i],a[k-i+1]),a[i]=-a[i],a[k-i+1]=-a[k-i+1];
    }
    for(ll i=1;i<=n;i++)cout<<a[i]<<endl;
    return 0;
}