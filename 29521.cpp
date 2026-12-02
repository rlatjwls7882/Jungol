#include<bits/stdc++.h>
using namespace std;

int a[100][100];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,m;cin>>n>>m;
    for(int i=0;i<n;i++)for(int j=0;j<m;j++)cin>>a[i][j];

    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(j+1<m&&a[i][j]!=a[i][j+1])cnt++;
            if(i+1<n&&a[i][j]!=a[i+1][j])cnt++;
        }
    }
    cout<<cnt;
}