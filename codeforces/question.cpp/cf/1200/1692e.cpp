#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n,s;cin>>n>>s;
        vector<int>arr(n);
        int sum=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            sum+=arr[i];
        }
        if(sum<s){
            cout<<-1<<"\n";
            continue;
        }
        if(sum==s){
            cout<<0<<"\n";
            continue;
        }
        int i=0;int j=0;int curr_sum=0,max_len=0;
        while(j<n){
            curr_sum+=arr[j];
            while(curr_sum>s){
                curr_sum-=arr[i];
                i++;
            }
            if(curr_sum==s){
                max_len=max(max_len,j-i+1);
            }
            j++;
        }
        cout<<n-max_len<<"\n";
    }
    return 0;
}
