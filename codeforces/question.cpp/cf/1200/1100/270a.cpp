#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int a;cin>>a;
        int b=180-a;
        int c=360/b;
        int d=c*b;
        if(d!=360|| c<3)cout<<"NO"<<"\n";
        else cout<<"YES"<<"\n";
    }
    return 0;
}