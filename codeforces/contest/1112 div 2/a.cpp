#include<bits/stdc++.h>
using namespace std;
string f(int n,vector<int>&arr){
    if(n%2!=0)return "NO";
    int even=INT_MIN,odd=INT_MAX;
   for(int i=1;i<=n;i++){
            if(i%2==0){
              even=max(arr[i],even);
            }else{
                odd=min(arr[i],odd);
            }
        }
    if(odd-even>=2)return "YES";
    else return "NO";
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n+1);
        for(int i=1;i<=n;i++)cin>>arr[i];
        cout<<f(n,arr)<<"\n";
        
    }
    return 0;
}