#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
double a,b;ll ans;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>a>>b;
    while(b>0){
        if(b>=a*2){cout<<-1<<endl;return 0;}
        b-=a;a/=2;ans++;
    }
    if(b>0)cout<<-1<<endl;
    else cout<<ans<<endl;
    return 0;
}