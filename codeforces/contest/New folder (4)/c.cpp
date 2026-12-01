#include<bits/stdc++.h>
using namespace std;
int cXOR(int n) {
    int mod=n % 4;
    if (mod==0) return n;
    else if (mod==1) return 1;
    else if (mod==2) return n + 1;
    else if (mod==3) return 0;
}
long long cor(long long n) {
    if (n == 0) return 0;
    long long p = 1;
    while (p <= n) {
        p <<= 1;
    }
    return p - 1;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n,0);
        for(int i=0;i<n;i++){
            arr[i]=i+1;
        }
        long long or1=cor(n);
        long long rq=2*or1;
        
    }
    return 0;
}