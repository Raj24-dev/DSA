#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int mindiff=INT_MAX;
        vector<int>arr(n); bool flag=0;
        for(int i=0;i<n;i++)cin>>arr[i];
        for(int i=0;i<n-1;i++){
            int d=arr[i+1]-arr[i];
            if(d<0){flag=true;break;}
            mindiff=min(d,mindiff);
        }
        flag==1?cout<<0<<"\n":cout<<(mindiff/2)+1<<"\n";
    }
    return 0;
}