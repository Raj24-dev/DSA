#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        vector<int>count;
        int cnt=1;
        for(int i=0;i<n;i++){
            if(arr[i]==arr[i-1]){
               cnt++;
            }else{
                count.push_back(cnt);
                cnt=1;
            }
        }
        int s=count.size();
        

    }
    return 0;
}