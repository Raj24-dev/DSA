#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

   string s;
   cin>>s;
   int n=s.size();
   vector<string>result;
   sort(s.begin(),s.end());
   //set<vector<char>>st;
//    vector<int>permutation(n);
//    for(int i=0;i<n;i++)permutation[i]=i;
   do{

//     vector<char>arr(n);
//    for(int i=0;i<n;i++){
//     arr[i]=s[permutation[i]];
  // }
    // st.insert(arr);
    result.push_back(s);
   }while(next_permutation(s.begin(),s.end()));
  // cout<<st.size()<<"\n";
  cout<<result.size()<<"\n";
   for(auto p: result)cout<<p<<"\n";
    return 0;
}