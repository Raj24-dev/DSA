#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;

        vector<int>even(26,0);
        vector<int>odd(26,0);
        //n is even
        for(int i=0;i<n;i++){
         if(i%2==0)even[s[i]-'a']++;
          else odd[s[i]-'a']++;
        }
        if(n%2==0){
            int maxi1=0;
            int maxi2=0;
            for(int i=0;i<26;i++){
                maxi1=max(maxi1,even[i]);
                maxi2=max(maxi2,odd[i]);
            }
            cout<<n-maxi1-maxi2<<"\n";
        }
        //n is odd
        else{
           vector<int>prefEven(26,0);
           vector<int>prefodd(26,0);

           vector<int>suffEven=even;
           vector<int>suffodd=odd;

           int ans=n;
           for(int i=0;i<n;i++){
              int ch=s[i]-'a';
            if(i%2==0){
                suffEven[ch]--;
            }else{
                suffodd[ch]--;
            }
            int maxi1=0;int maxi2=0;
            for(int j=0;j<26;j++){
                maxi1=max(maxi1,prefEven[j]+suffodd[j]);

                maxi2=max(maxi2,prefodd[j]+suffEven[j]);

            }
            ans=min(ans,n-maxi1-maxi2);
            if(i%2==0)prefEven[ch]++;
            else prefodd[ch]++;

           }
           cout<<ans<<"\n";

           
        }
    }
    return 0;
}