#include<bits/stdc++.h>
using namespace std;

long long mod = 998244353;
long long f(int n,string s){
        long long count=1;
        bool flag= false;
        char last='?';

        int lastInd=-1;
        for(int i=0;i<n;i+=2){
         //if((s[i]==s[i+2]&&s[i]!='?'&&s[i+2]!='?'))return 0;
         if(s[i]=='0'||s[i]=='1'){
            flag=true;
            if(last!='?'){
                int t =(i-lastInd)/2;
                if(t%2==1&&s[i]==last)return 0;
                if(t%2==0&&s[i]!=last)return 0;
            }
            last=s[i];
            lastInd=i;
         }
        }
         flag?count*=1:count*=2;
         flag= false;
        last='?';

        lastInd=-1;
        for(int i=1;i<n;i+=2){
         //if((s[i]==s[i+2]&&s[i]!='?'&&s[i+2]!='?'))return 0;
         if(s[i]=='0'||s[i]=='1'){
            flag=true;
            if(last!='?'){
                int t =(i-lastInd)/2;
                if(t%2==1&&s[i]==last)return 0;
                if(t%2==0&&s[i]!=last)return 0;
            }
            last=s[i];
            lastInd=i;
         }
          
        }
        flag?count*=1:count*=2;
        return count;
    }

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        cout<<f(n,s)<<"\n";

    }
    return 0;
}