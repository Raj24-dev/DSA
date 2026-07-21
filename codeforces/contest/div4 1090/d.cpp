#include<bits/stdc++.h>
using namespace std;
int limit=200000;
vector<int>seive(int limit){
    vector<bool>isprime(limit+1,1);
    vector<int>primes;
    isprime[0]=0;
    isprime[1]=0;
    for(int i=2;i<limit;i++){
        if(isprime[i]){
            primes.push_back(i);

            for(long long j=(long long)i*i;j<=limit;j+=i){
              isprime[j]=false;
            }
        }
    }
    return primes;
}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
vector<int>primes1=seive(limit);
     int t;
     cin>>t;
     while(t--){
     int n;cin>>n;
     vector<long long>arr(n);
     arr[0] = primes1[0];
     for(int i=1;i<n-1;i++){
        arr[i]=(long long)primes1[i-1]*primes1[i];
     }
   arr[n-1]=primes1[n-2];
     for(auto it: arr){
        cout<<it<<" ";
     }
     cout<<"\n";
     }
    
    return 0;
}