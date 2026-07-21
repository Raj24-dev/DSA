#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
    
    string s;
    cin>>s;
    int n=s.size();
    for(int i=0;i<n;i++){
        int count=1;
        for(int j=i+1;j<n;j++){
            if(s[i]==s[j]){
                count++;
            }else{
                break;
            }
            if(count==7){
                cout<<"YES"<<"\n";
                return 0;
            }
        }
    }
    cout<<"NO"<<"\n";
    return 0;
}