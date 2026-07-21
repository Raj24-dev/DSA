#include<bits/stdc++.h>
using namespace std;

void setIO(string name = "") {
ios_base::sync_with_stdio(0);
cin.tie(0);
if (name.size()) {
freopen((name + ".in").c_str(), "r", stdin);
freopen((name + ".out").c_str(), "w", stdout);
}
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
  
    int n;cin>>n;
    vector<int>arr(n);int count=0;
    for(int i=0;i<n;i++)cin>>arr[i];
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
           int flow=j-i+1;
           sum+=arr[j];
           if(sum%flow==0){
            int avg=sum/flow;
            for(int k=i;k<=j;k++){
                if(arr[k]==avg){
                    count++;break;
                }
            }
           }
        }
    }
    cout<<count;
    return 0;
}