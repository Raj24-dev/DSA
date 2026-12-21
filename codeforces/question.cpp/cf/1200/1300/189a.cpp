#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int n;cin>>n;
    vector<int>arr(3);

    int sum=0;
    for(int i=0;i<3;i++){
        int x;cin>>x;
        arr[i]=x;
    }
    int maxi=0;
    for(int i=0;i*arr[0]<=n;i++){
        for(int j=0;arr[0]*i+arr[1]*j<=n;j++){
            int rem=n-(arr[0]*i+arr[1]*j);
            if(rem%arr[2]==0){
                int k=rem/arr[2];
                maxi=max(maxi,i+j+k);
            }  
    }
}
cout<<maxi<<"\n";
    return 0;
}
