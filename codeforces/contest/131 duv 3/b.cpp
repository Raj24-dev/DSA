#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int x,y,z;cin>>x>>y>>z;
       
        long long sum=x+y+z;
        
        if(y>=z){
            for(int i=0;i<sum;i++) cout<<"R";
        }
        else if(z>=x){
            for(int i=0;i<sum;i++) cout<<"S";
        }
        else{
            for(int i=0;i<sum;i++) cout<<"P";
        }
        cout<<"\n";
    }
    return 0;
}