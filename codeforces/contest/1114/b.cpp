#include<bits/stdc++.h>
using namespace std;
// int f(int n,string &s){
//     map<char,int>mpp;
//     for(int i=1;i<n-1;i++){
//         mpp[s[i]]++;
//     }
//     int mini=INT_MAX;
//     char d=' ';
//     for(auto it:mpp){
//         char c= it.first;
//         int count=it.second;
//         if(count<=mini){
//           mini=count;
//           d=c;
//         }
//     }
//     for(int i=1;i<n-1;i++){
//        if(s[i]==d){
//         s=s.substr(0,i)+s.substr(i+1,n-i-1);
//        }
//     }
//     string ans;
//     for(int i=0;i<n;i++){
//         ans+=s[i];
//         int j=i;
//         while(s[i]==s[j]){
//             j++;
//         }
//         i=j;
//     }
//     cout<<ans.size()<<"\n";
   

// }

int f(int n,string &s){
    int l=1;
    for(int i=1;i<n;i++){
        if(s[i-1]!=s[i]){
            l++;
        }
    }
    int maxi=0;
    for(int i=1;i<n-1;i++){
         if(s[i]!=s[i+1]&&s[i]!=s[i-1]){
            if(s[i-1]==s[i+1]){
                maxi=max(maxi,2);
            }
            else{
                maxi=max(maxi,1);
            }
         }
    }
    return l-maxi;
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