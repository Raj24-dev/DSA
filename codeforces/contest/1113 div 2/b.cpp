#include<bits/stdc++.h>
using namespace std;
void f(vector<int>&arr,vector<int>&brr){
    int n=arr.size();
    int m=brr.size();
    if(n<2*m){cout<< "NO"<<"\n";return;}
    sort(arr.begin(),arr.end());
    sort(brr.begin(),brr.end());
    int i=0,j=0;
    bool flag=true;
    for(int i=0;i<m;i++){
        if(arr[i]>=brr[i]|| arr[n-m+i]<=brr[i]){
         flag =false;
         break;
        }
    }
    flag?cout<<"YES"<<"\n":cout<<"NO"<<"\n";

}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>arr(n);
        vector<int>brr(m);
        for(int i=0;i<n;i++)cin>>arr[i];
        for(int i=0;i<m;i++)cin>>brr[i];
        f(arr,brr);


    }
    return 0;
}