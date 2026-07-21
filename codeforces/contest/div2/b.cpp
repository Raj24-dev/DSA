#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        long long w=0;
        for(int i=1;i<=n;i++){
            long long m =n/i;
           w+=m*m;
        }
        cout<<w<<"\n";
    }
    return 0;
}