#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
#include<tuple>
typedef long long ll;
ll dx[4]={0,0,1,-1},dy[4]={1,-1,0,0};
using namespace std;
ll n,a[501][501],dis[501][501][2];queue<tuple<ll,ll,ll>> qp;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(ll i=0;i<n;i++)for(ll j=0;j<n;j++)
        cin>>a[i][j],dis[i][j][0]=dis[i][j][1]=1e9;
    dis[0][0][1]=0;
    qp.push({0,0,1});
    while(!qp.empty()){
        auto[r,c,p] = qp.front();qp.pop();
        ll d=dis[r][c][p];
        for (ll k=0;k<4;k++) {
            ll nr=r+dx[k],nc=c+dy[k];
            if(nr<0||nr>=n||nc<0||nc>=n)continue;
            ll np=1-p;
            bool ok=p?a[nr][nc]<a[r][c]:a[nr][nc]>a[r][c];
            if(ok&&d+1<dis[nr][nc][np])
                dis[nr][nc][np]=d+1,qp.push({nr, nc, np});
        }
    }
    ll ans=min(dis[n-1][n-1][0],dis[n-1][n-1][1]);
    cout<<(ans==1e9?-1:ans+1)<<endl;
    return 0;
}
