#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    int x=0,y=0;int count=0;
    string s;
    cin>>s;
     long long prev_diff=0,curr_diff=0;
    for(int i=0;i<n;i++){
        if(s[i]=='R' ){
            x++;
        }
        else y++;
        curr_diff=x-y;
        if(curr_diff!=0){
        if(prev_diff!=0&&prev_diff*curr_diff<0){count++;
        }
        prev_diff=curr_diff;}
    }
    cout<<count<<endl;
   

    return 0; 
}