#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
       int a,b,c;
       cin>>a>>b>>c;
       int d=abs(b-a);
       int e=d*2;
       if(a > e || b > e || c>e||d==0){
        cout<<-1<<"\n";
        continue;
       }
       if(c<=d)cout<<d+c<<"\n";
       else cout<<c-d<<"\n";
    }
    return 0;
}