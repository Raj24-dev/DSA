#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int x;cin>>x;
        vector<int>arr(n,0);
        int count=0;
        for(int i=0;i<n;i++){
            cin>>arr[i]; 
        }
        int temp=x;
        sort(arr.begin(),arr.end());
        vector<int>prime;
        vector<int>sum;
        for(int p=2;p*p<=x;p++){
           if(temp%p==0){ prime.push_back(p);temp/=p;}
        }
        if(temp>0)prime.push_back(temp);

        for(int i=0;i<n;i++){
            int y=arr[i];
            
             int gc=__gcd(x,y);
            if(gc!=1){
                count+=y;
               x=gc;
            }
        }
        cout<<count<<"\n";
        
    }
    return 0;
}