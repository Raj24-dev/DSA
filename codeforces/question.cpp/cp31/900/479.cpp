#include<bits/stdc++.h>
using namespace std;
int f(int a,int b,int c){

   int ans1 = a + b + c;
    int ans2 = a * b * c;
    int ans3 = (a + b) * c;
    int ans4 = a * (b + c);
    int ans5 = a + b * c;
    int ans6 = a * b + c;
    int maxi=0;
    maxi=max({maxi,ans1,ans2,ans3,ans4,ans5,ans6});
    return maxi;
}
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    vector<int>arr(3);
    int a,b,c;
    cin>>a>>b>>c;
    cout<<f(a,b,c)<<"\n";
   
    return 0;
}