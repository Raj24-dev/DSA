#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    string s,p;
    cin>>s>>p;
    int n=s.size();
    transform(s.begin(),s.end(), s.begin(), [](unsigned char c) {
        return std::tolower(c);
    });
    transform(p.begin(),p.end(), p.begin(), [](unsigned char c) {
        return std::tolower(c);
    });
    int flag=0;
    for(int i=0;i<n;i++){
    if(s[i]<p[i]){
        flag=-1;
        break;
    }
    else if(s[i]>p[i]){
        flag=1;
        break;
    }else{
        flag=0;
    }
    }
    cout<<flag<<"\n";
    return 0;
}