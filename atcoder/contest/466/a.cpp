#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;bool flag=false;
    for(int i=0;i<n;i++){
        int p;
        cin>>p;
        if(p>=0)flag=true;
    }
    flag? cout<<"No"<<"\n":cout<<"Yes"<<"\n";
    return 0;
}