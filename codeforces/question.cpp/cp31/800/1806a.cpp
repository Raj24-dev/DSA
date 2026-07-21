#include<bits/stdc++.h>
using namespace std;
const long long INF = 1e18;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long a,b,c,d;
        cin>>a>>b>>c>>d;
       if(b>d){
        cout<<-1<<"\n";
        continue;
       }
       long long up=d-b;
       long long new_a=a+up;

       if(new_a<c){
        cout<<-1<<"\n";
        continue;
       }
       long long left= new_a-c;
       cout<<up+left<<"\n";

        
    }
    return 0;
}