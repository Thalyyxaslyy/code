#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll c,t,n,d,x[2000001],ls[2000001],rs[2000001],dp[3][2000001],ans;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>d;ans=0;
        for(ll i=1;i<=n;i++)cin>>x[i];
        ll l=1,r=1;
        for(ll i=1;i<=n;i++){
            dp[0][i]=dp[1][i]=dp[2][i]=0;
            while(r<n&&x[r+1]-x[i]<=d)r++;
            rs[i]=r;
            while(l<i&&x[i]-x[l]>d)l++;
            ls[i]=l;
        }
        for(ll i=1;i<=n;i++){
            ll l=ls[i],r=rs[i];
            if(l<i)ans+=dp[1][l];
            if(l+1<i)ans+=dp[2][l+1];
            dp[0][r]++;
            if(ls[r]==i)dp[0][r]+=dp[0][i],dp[1][r]+=dp[1][i];
            if(ls[r]==i-1)dp[1][r]+=dp[2][i];
            if(r>i-1){
                dp[2][r]++;
                if(ls[r-1]==i)dp[2][r]+=dp[0][i];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}