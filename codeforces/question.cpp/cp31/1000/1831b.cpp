#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
       
        vector<int>arr(n,0);
        vector<int>brr(n,0);
        for(int i=0;i<n;i++)cin>>arr[i];
        for(int i=0;i<n;i++)cin>>brr[i];
        vector<long long>longest_a(2*n+1,0);
        vector<long long>longest_b(2*n+1,0);
        
        long long c=1;
        for(int i=1;i<n;i++){
            if(arr[i]==arr[i-1])c++;
            else{
          longest_a[arr[i-1]]=max(longest_a[arr[i-1]],c);
          c=1;
            }
        }
         longest_a[arr[n-1]]=max(longest_a[arr[n-1]],c);
         c=1;
        for(int i=1;i<n;i++){
            if(brr[i]==brr[i-1])c++;
            else{
          longest_b[brr[i-1]]=max(longest_b[brr[i-1]],c);
          c=1;
            }
        }
         longest_b[brr[n-1]]=max(longest_b[brr[n-1]],c);
        long long maxi=0;
       for(int i=0;i<=2*n;i++){
        maxi=max(maxi,longest_a[i]+longest_b[i]);
       }
       cout<<maxi<<"\n";

        

    }
    return 0;
}