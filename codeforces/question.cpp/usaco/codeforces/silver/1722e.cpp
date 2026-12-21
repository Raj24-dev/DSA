#include<bits/stdc++.h>
using namespace std;
long long pref[1001][1001];

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
     int t;cin>>t;
     while(t--){
        int n,q;
        cin>>n>>q;
        memset(pref, 0, sizeof(pref));
        for(int i=0;i<n;i++){
            int h,w;cin>>h>>w;
            pref[h][w]+=1LL*h*w;
        }
        
        for(int i=1;i<=1000;i++){
            for(int j=1;j<=1000;j++){
              pref[i][j]+=pref[i-1][j]+pref[i][j-1]-pref[i-1][j-1];
            }
        }

        for(int i=0;i<q;i++){
            int hs,ws,hb,wb;
            cin>>hs>>ws>>hb>>wb;
            long long ans=pref[hb-1][wb-1]-pref[hs][wb-1]-pref[hb-1][ws]+pref[hs][ws];
            cout<<ans<<"\n";
        }
     }
    return 0;
}
