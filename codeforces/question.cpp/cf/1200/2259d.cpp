#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        int zeros=0;string ans(n,'C');
        for(int i=0;i<n;i++){
            int x;cin>>x;
            arr[i]=x;
            if(x==0){
                zeros++;
                if(zeros==1){
                    ans[i]='A';
                }else{
                    ans[i]='B';
                }
            }
        }
        if(zeros==1)cout<<"NO"<<"\n";
        else {
            cout<<"YES"<<"\n";
            cout<<ans<<"\n";1
            }
        

    }
    return 0;
}
