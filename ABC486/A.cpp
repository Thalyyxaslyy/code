#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
typedef long long ll;
using namespace std;
string x;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>x;for(char c:x){
        if(c=='A')cout<<"Alpha ";
        if(c=='B')cout<<"Bravo ";
        if(c=='C')cout<<"Charlie ";
    }
    return 0;
}