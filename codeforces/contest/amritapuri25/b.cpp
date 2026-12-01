#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,d;
        cin>>n>>d;
        vector<long long>arr(n,0);
        for(int i=0;i<n;i++)cin>>arr[i];
        bool flag=false;
        sort(arr.begin(),arr.end());
        if(n%2==0){
                for(int i=1;i<n;i+=2){
                long long diff=arr[i]-arr[i-1];
                if(diff>d){
                    flag=true;
                    break;
                }
            } 
        }
        else{
            long long cnt=0;
            for(int i=1;i<n;i+=2){
                long long diff=arr[i]-arr[i-1];
                if(diff>d){
                    cnt++;
                    i++;
                    if(arr[i]-arr[i-1]>d)cnt++;
                    if(cnt>1){flag=true;break;}
                }
            } 

        }
       
        !flag?cout<<"YES"<<"\n":cout<<"NO"<<"\n";
    }
    return 0;
}