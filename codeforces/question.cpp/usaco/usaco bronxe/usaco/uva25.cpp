#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    for(int i=01234;i<=98742;i++){
       int p=i*n;
       if(p<=98742){
       cout<<"{"<<i<<", "<<p<<" }"<<" ";
       }else{
        break;
       }
    }
    return 0;
}