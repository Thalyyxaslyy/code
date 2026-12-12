#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
string s,t,u;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>s>>t>>u;
    string a="",b="",c="",d="",up;
    a+=s[0];b+=s[0];c+=s[1];d+=s[1];up+=u[1];
    a+=t[0];b+=t[1];c+=t[0],d+=t[1];up+=u[0];
    if(a==u||b==u||c==u||d==u||a==up||b==up||c==up||d==up)
        cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
    return 0;
}