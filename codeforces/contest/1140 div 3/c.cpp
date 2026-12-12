#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n,x;
        cin>>n>>x;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        string ans="-";bool flag=false;
        long long prev=arr[0];
        for(int i=1;i<n;i++){
             long long q=LLONG_MAX;
            char r= '?';
            if (arr[i]>=prev && arr[i]<q) {
                q = arr[i];
                r = '-';
            }
            long long p=arr[i] + x;
            if (p >= prev && p < q) {
                q = p;
                r = '+';
            }
            long long m=arr[i] * x;
            if (m>=prev&&m<q) {
                q = m;
                r = '*';
            }
            if(r=='?') {
                flag=true;
                break;
            }
            ans+=r;
            prev=q;
        }
        flag?cout<<-1<<"\n":cout<<ans<<"\n";
    }
    return 0;
}