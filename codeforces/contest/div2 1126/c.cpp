#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int p=n*(n+1)+1;
        cout<<p<<"\n";
        if(n==1){
            cout<<1<<" "<<1<<" "<<1<<"\n";
        }else{
            for(int i=0;i<p;i++){
                if(i%2){
                    cout<<1<<" ";
                }else{
                    cout<<2<<" ";
                }
            }
            cout<<"\n";
        }

       
    }
    return 0;
}