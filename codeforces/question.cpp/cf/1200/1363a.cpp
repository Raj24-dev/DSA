#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
       int odd=0,even=0;
        for(int i=0;i<n;i++){
            int y;cin>>y;
            if(y%2==0)even++;
            else odd++;
        }
         int k=min(x,odd);
         if(k%2==0)k--;
         if(k>0&&x-k<=even){
            cout<<"Yes"<<"\n";
         }else cout<<"No"<<"\n";
    }
    return 0;
}
