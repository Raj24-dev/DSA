#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,c;
        cin>>n>>c;
        vector<int>arr(n);
        vector<int>brr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        for(int i=0;i<n;i++)cin>>brr[i];
      
         long long c1=0;
         bool flag1=true;
         for(int i=0;i<n;i++){
            if(arr[i]<brr[i]){
                flag1=false;
                break;
            }
            c1+=arr[i]-brr[i];
         }
         sort(arr.begin(),arr.end());
         sort(brr.begin(),brr.end());
         long long c2=c;
         bool flag2=true;
         for(int i=0;i<n;i++){
            if(arr[i]<brr[i]){
                flag2=false;
                break;
            }
            c2+=arr[i]-brr[i];
         }
         if(!flag1 && !flag2)cout<<-1<<"\n";
         else if(flag1&&!flag2)cout<<c1<<"\n";
         else if(!flag1&&flag2)cout<<c2<<"\n";
         else cout<<min(c1,c2)<<"\n";

    }
    return 0;
}