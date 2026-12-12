#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int i=0,j=1;
        vector<long long>arr(2*n+1,-1);
        for(int i=1;i<=n;i++){
            int x;cin>>x;
            if(x<=2*n){
            arr[x]=i;}
        }
        long long ans=0;
        for(long long i=1;i<=2*n;i++){
            if(arr[i]==-1)continue;
            for(long long j=i+1;i*j<2*n;j++){
                if(arr[j]==-1)continue;

                if(i*j==arr[i]+arr[j]){
                    ans++;
                }
            }

        }
        cout<<ans<<"\n";


    }

    return 0;
}