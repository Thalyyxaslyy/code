#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
string s,t;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>s;sort(s.begin(),s.end());t+=s[0];
    for(ll i=1;i<s.size();i++)if(s[i]!=s[i-1])t+=s[i];
    cout<<t<<endl;
    return 0;
}