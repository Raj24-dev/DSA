#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n,0);
        long long sum=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            sum+=arr[i];
        }
        bool flag=false;

        for(int i=1;i<n-1;i++){
            if(arr[i]>=2){
                flag=true;
                break;
            }
        }
        if(flag){
            cout<<sum-1<<"\n";
        }else if(arr[0]>=2||arr[n-1]>=2){
            cout<<sum-(n-1)<<"\n";
        }else{
            cout<<-1<<"\n";
        }
        
    }
    return 0;
}