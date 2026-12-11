#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<tuple>
typedef long long ll;
using namespace std;
ll c,t,n,q;vector<pair<ll,ll>> atc;vector<ll> bs;
vector<tuple<ll,ll,ll>> qps;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        atc.resize(n);qps.resize(q);
        for(auto&[a,x]:atc)cin>>a;for(auto&[a,x]:atc)cin>>x,bs.push_back(x);
        for(auto&[b,y,r]:qps)cin>>b>>y>>r,bs.push_back(b);
        sort(bs.begin(),bs.end());bs.erase(unique(bs.begin(),bs.end()),bs.end());
        for(auto&[a,x]:atc)x=lower_bound(bs.begin(),bs.end(),x)-bs.begin();
        for(auto&[b,y,r]:qps)b=lower_bound(bs.begin(),bs.end())-bs.begin();
    }
    return 0;
}