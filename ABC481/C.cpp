#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<map>
typedef long long ll;
using namespace std;
ll q,idx;map<string,ll> ids;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>q;while(q--){
        string s;cin>>s;
        if(ids.find(s)==ids.end())ids[s]=++idx;
        cout<<ids[s]<<endl;
    }
    return 0;
}