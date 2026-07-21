#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int k;
        cin>>k;
        vector<int>arr(k);
        for(int i=0;i<k;i++)cin>>arr[i];
        if(k==1){
            arr[0]>2?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
            continue;
        }
        int count=0;bool flag=false;
        for(int i=0;i<k;i++){
         if(arr[i]>=2)count++;
         if(arr[i]>=3)flag=true;
        }
       count>=2||flag? cout<<"YES"<<"\n":cout<<"NO"<<"\n";
    }
    return 0;
}