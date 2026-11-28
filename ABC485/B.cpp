#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n,m;bool vis[101][2];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;for(ll i=1;i<=n;i++)for(ll j=1;j<=m;j++){
        char c;cin>>c;if(c=='o')vis[i][0]=vis[j][1]=true;
    }
    for(ll i=1;i<=n;i++)if(!vis[i][0]){
        cout<<"Faucet "<<i<<endl;
        return 0;
    }
    for(ll i=1;i<=m;i++)if(!vis[i][1]){
        cout<<"Drain "<<i<<endl;
        return 0;
    }
    return 0;
}