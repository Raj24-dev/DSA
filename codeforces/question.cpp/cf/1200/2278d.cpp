#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>arr(n);
        long long diff=0;
        for(int i=0;i<n;i++){
           cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        int median=n/2;
        long long md_dif=0;
        for(int i=0;i<n;i++){
            if(i>=1){
                diff+=arr[i]-arr[i-1];
            }
            md_dif+=abs(arr[i]-arr[median]);
        }
        cout<<md_dif<<" "<<diff<<"\n";
        
    }
    return 0;
}