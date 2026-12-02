#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<vector<int>> par(20'000),child(20'000);
vector<bitset<20'000>> vis(20'000);

bitset<20'000> dfs(int cur) {
    if(vis[cur].count()) return vis[cur];
    for(auto nxt:child[cur]){
        vis[cur]|=dfs(nxt);
        vis[cur][nxt]=1;
    }
    return vis[cur];
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,m,q;cin>>n>>m>>q;
    while(m--){
        int u,v;cin>>u>>v;
        child[u-1].push_back(v-1);
        par[v-1].push_back(u-1);
    }

    int root=0;
    while(par[root].size())root=par[root][0];

    while(q--){
        int x;cin>>x;
        cout<<dfs(x-1).count()<<'\n';
    }
}