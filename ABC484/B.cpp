#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
typedef long long ll;
using namespace std;
ll k,mx,mn;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>k;while(k--){
        ll a;cin>>a;mx=max(mx,a);mn=min(mn,a);
    }
    if(mx!=9)mn=-1;
    cout<<mn<<endl;
    return 0;
}