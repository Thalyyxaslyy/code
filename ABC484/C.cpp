#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n;vector<ll> a,b;bool as=true,bs=true;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;a.resize(n),b.resize(n);
    for(ll&t:a)cin>>t;for(ll&t:b)cin>>t;
    ll i=0,j=n-1;if(a==b){
        cout<<"Yes"<<endl;
        return 0;
    }
    for(;i<n;i++)if(a[i]!=b[i])break;
    for(;j>=0;j--)if(a[j]!=b[j])break;
    if(a[i]==b[j]){
        for(ll c=i+1,d=i;c<=j;c++,d++)
            if(a[c]!=b[d])as=false;
    }if(a[j]==b[i]){
        for(ll c=i+1,d=i;c<=j;c++,d++)
            if(b[c]!=a[d])bs=false;
    }
    if(a[i]!=b[j]&&a[j]!=b[i])as=bs=false;
    if(as||bs)cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
    return 0;
}