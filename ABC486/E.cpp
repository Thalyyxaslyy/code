#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<tuple>
typedef long long ll;
using namespace std;
ll T,n,m,dp[200001],now[200001],ans;vector<tuple<ll,ll,ll>> edge;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){ans=0;
        cin>>n>>m;edge.clear();edge.resize(m);
        for(auto&[x,y,z]:edge)cin>>y>>z>>x;
        sort(edge.begin(),edge.end());
        for(ll i=1;i<=n;i++)dp[i]=now[i]=0;
        for(ll i=0;i<m;){
            ll p=get<0>(edge[i]),j=i;
            for(;j<m;j++){
                auto[x,y,z]=edge[j];
                if(x!=p)break;
                now[y]=now[z]=0;
            }
            j--;
            for(ll k=i;k<=j;k++){
                auto[x,y,z]=edge[k];
                now[z]=max(dp[y]+x,now[z]);
                now[y]=max(dp[z]+x,now[y]);
            }
            for(ll k=i;k<=j;k++){
                auto[x,y,z]=edge[k];
                dp[z]=max(dp[z],now[z]);
                dp[y]=max(dp[y],now[y]);
            }
            i=j+1;
        }
        for(ll i=1;i<=n;i++)ans=max(ans,dp[i]);
        cout<<ans<<endl;
    }
    return 0;
}