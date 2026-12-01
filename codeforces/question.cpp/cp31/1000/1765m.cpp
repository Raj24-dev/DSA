#include<bits/stdc++.h>
#include<numeric>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        long long mini=INT_MAX;
        int aa=1,ab=n-1;
        for(int i=2;i*i<=n;i++){
             if(n%i==0){
                aa=n/i;
                ab=n-aa;
                break;
            }
        }
        cout<<aa<<" "<<ab<<"\n";
    }
    return 0;
}