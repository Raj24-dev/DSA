///not solved during contest

#include<bits/stdc++.h>
using namespace std;

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n,0);
        vector<int>pref_or(n,0);
        vector<int>suff_or(n,0);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.rbegin(),arr.rend());
        pref_or[0]=arr[0];
        for(int i=1;i<n;i++){
           pref_or[i]=(pref_or[i-1]|arr[i]);
        }
        suff_or[n-1]=arr[n-1];
        for(int i=n-2;i>=0;i--){
           suff_or[i]=(suff_or[i+1]|arr[i]);
        }
        int count=0;
        for(int i=0;i<n-1;i++){
            if(pref_or[i]-suff_or[i+1]>0)count++;
        }
        cout<<count<<"\n";
        
        
    }
    return 0;
}