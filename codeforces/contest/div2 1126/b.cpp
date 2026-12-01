#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        
        unordered_map<int,int>mpp;
      
        for(int i=0;i<n;i++){
            int x;cin>>x;
            mpp[x]++;
          
        }
        bool flag=false;
        for(int i=0;;i++){
           int frq=mpp[i];
            if(frq<2*k){
             if(frq==2*k-1){
                flag=true;
                break;
             }  
             else break;
            }

        }
        flag?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
    }
    return 0;
}