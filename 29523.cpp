#include<bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    string a,c;int b,d;cin>>a>>b>>c>>d;
    if(a==c&&b==d)return !(cout<<0);
    int aa=0,cc=0;
    for(auto e:a)aa=aa*26+e-'a'+1;
    for(auto e:c)cc=cc*26+e-'a'+1;
    int d1=abs(aa-cc), d2=abs(b-d);

    if(d1%2==d2%2){
        if(d1==d2)cout<<1;
        else cout<<2;
    }
    else cout<<-1;
}