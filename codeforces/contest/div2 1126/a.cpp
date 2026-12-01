#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int x,y;cin>>x>>y;
        if(y>x+1){
            cout<<-1<<"\n";
        }
        else if(abs(x+y)%2==0){
            cout<<x<<"\n";
        }else{
            cout<<x+1<<"\n";
        }
    }
    return 0;
}