#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<queue>
typedef long long ll;
using namespace std;
ll n,m,a[500001],dp[500001],cx[300001],ans;
priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)cin>>a[i],cx[a[i]]=i;
    for(ll i=1;i<=n;i++){
        while(!pq.empty()&&pq.top().first<=i)
            ans-=dp[pq.top().second],pq.pop();
        dp[i]=i-ans;
        if(i!=cx[a[i]])ans+=dp[i],pq.push({cx[a[i]],i});
    }
    for(ll i=1;i<=m;i++)cout<<dp[cx[i]]<<" ";
    cout<<endl;
    return 0;
}