#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,x,y;
        cin>>n>>x>>y;
        vector<int>arr(n+1);
        for(int i=1;i<=n;i++)cin>>arr[i];
        bool flag=false;
        int gc=__gcd(x,y);
        for(int i=1;i<=n;i++){
            if((abs(arr[i]-i)%gc!=0)){
               flag=true;
               break;
            }
        }
        flag? cout<<"NO"<<"\n":cout<<"YES"<<"\n";

    }
    return 0;
}