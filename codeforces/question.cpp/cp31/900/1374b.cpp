#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        long long n;cin>>n;
        long long c=n;
       int count2=0,count3=0;
       while(n>0&&n%2==0){
         count2++;
         n/=2;
       }
       while(n>0&&n%3==0){
         count3++;
         n/=3;
       }
       

       if(count2>count3||n!=1)cout<<-1<<"\n";
       else{
        cout<<2*count3-count2<<"\n";
       }
    }
    return 0;
}