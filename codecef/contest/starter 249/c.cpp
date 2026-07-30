#include<bits/stdc++.h>
using namespace std;
bool f(vector<int>&arr){
    int n=arr.size();
    int maxi=-1e9,mini=1e9;
  for(int i=0;i<n/2;i++){
            int a=arr[i];
            int b=arr[n-i-1];
            int diff= abs(a-b);
            if(diff!=0&&diff!=2)return false;
            else if(diff==2){
              int m=min(a,b);
              maxi=max(m,maxi);
              mini=min(m,mini);
            }
        }

        if(maxi==-1e9||maxi-mini<=1)return true;
        else return false;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        f(arr)?cout<<"Yes"<<"\n":cout<<"No"<<"\n";
       
    }
    return 0;
}