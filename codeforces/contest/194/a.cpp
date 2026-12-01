#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int count=0;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==0)count++;
        }
        if(count<=1){
            cout<<-1<<"\n";
        }else{
            if(arr[0]==0&&arr[n-1]==0){
                cout<<0<<"\n";
            }else if(arr[0]==0^arr[n-1]==0){
               cout<< 1<<"\n";
            }else{
                cout<<2<<"\n";
            } 
        }

    }
    return 0;
}