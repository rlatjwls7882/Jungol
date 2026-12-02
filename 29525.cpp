#include<bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,k;cin>>n>>k;
    map<int,vector<string>>mm;
    set<string>ss;
    while(n--){
        int i;string s;cin>>i>>s;
        mm[i].push_back(s);
        if(mm[i].size()==k){
            for(auto e:mm[i])ss.insert(e);
            mm.erase(i);
        }
    }
    for(auto e:ss)cout<<e<<'\n';
    if(ss.empty())cout<<0;
}