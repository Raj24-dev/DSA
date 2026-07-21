#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
     int n;cin>>n;
     vector<long long>arr(n);
     int count2=0;
     for(int i=0;i<n;i++){cin>>arr[i];
      if(arr[i]==2)count2++;
    }
    if(count2%2!=0){
        cout<<-1<<"\n";
       continue ;
    }
    if(count2==0){
        cout<<1<<"\n";
       continue;
    }
    int current2=0;
    int target=count2/2;
    int ans=0;bool flag=false;
    for(int i=0;i<n;i++){
        if(arr[i]==2){
            current2++;
        }
        if(current2==target){
            ans=i+1;
            flag=true;
            break;
        }
    }
    flag?cout<<ans<<"\n":cout<<-1<<"\n";

    }
    return 0;
}