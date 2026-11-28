#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll n,a,b,c,ans;string s;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>s;
    ll l=0,r=n-1;
    for(;l<n;l++){
        if(s[l]=='A')a++;
        if(s[l]=='B')b++;
        if(s[l]=='C')c++;
        if(a>0&&b>0&&c>0)break;
    }a=b=c=0;
    for(;r>=0;r--){
        if(s[r]=='A')a++;
        if(s[r]=='B')b++;
        if(s[r]=='C')c++;
        if(a>0&&b>0&&c>0)break;
    }l++,r--;
    if(r-l<2){cout<<0<<endl;return 0;}
    ll y=l;a=b=c=0;
    if(s[l]=='A')a++;
    if(s[l]=='B')b++;
    if(s[l]=='C')c++;
    while(l<=r){
        while(y<=r&&!(a&&b&&c)){
            y++;
            if(s[y]=='A')a++;
            if(s[y]=='B')b++;
            if(s[y]=='C')c++;
        }
        if(y>r)break;
        ans+=r-y+1;
        if(s[l]=='A')a--;
        if(s[l]=='B')b--;
        if(s[l]=='C')c--;
        l++;
    }
    cout<<ans<<endl;
    return 0;
}