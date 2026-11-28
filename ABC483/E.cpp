#include<iostream>
#include<algorithm>
#include<vector>
#include<algorithm>
#include<map>
typedef long long ll;
using namespace std;
ll n,m,ans;vector<string>str;
map<string,ll> pt;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;if(m==2){
        cout<<n*(n-1)/2<<endl;
        return 0;
    }
    str.resize(n);for(auto&t:str)cin>>t;
    for(ll i=0;i<m;i++)for(ll j=i+1;j<m;j++){
        pt.clear();
        for(auto k:str){
            string s;
            for(ll c=0;c<m;c++){
                if(c!=i&&c!=j)s+=k[c];
            }
            if(pt.find(s)!=pt.end())pt[s]++;
            else pt[s]=1;
        }
        for(auto[x,y]:pt)ans+=y*(y-1)/2;
    }
    for(ll j=0;j<m;j++){
        pt.clear();
        for(auto k:str){
            string s;
            for(ll c=0;c<m;c++){
                if(c!=j)s+=k[c];
            }
            if(pt.find(s)!=pt.end())pt[s]++;
            else pt[s]=1;
        }
        for(auto[x,y]:pt)ans-=y*(y-1)/2*(m-2);
    }
    pt.clear();
    for(auto k:str){
        if(pt.find(k)!=pt.end())pt[k]++;
        else pt[k]=1;
    }
    for(auto[x,y]:pt)ans+=y*(y-1)/2*(m*(m-2)-(m-1)*m/2+1);
    cout<<ans<<endl;
    return 0;
}