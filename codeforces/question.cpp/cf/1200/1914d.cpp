#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long>sk(n);
        vector<long long>mv(n);
        vector<long long>bg(n);
        vector<long long>maxi1(3,-1);
        vector<long long>maxi2(3,-1);
        vector<long long>maxi3(3,-1);

        
            for(int j=0;j<n;j++){
                int x;cin>>x;
                sk[j]=x;
                if(maxi1[0]==-1||x>=sk[maxi1[0]]){
                    maxi1[2]=maxi1[1];
                    maxi1[1]=maxi1[0];
                    maxi1[0]=j;
                }else if(maxi1[1]==-1||x>sk[maxi1[1]]){
                    maxi1[2]=maxi1[1];
                    maxi1[1]=j;
                }else if(maxi1[2]==-1||x>sk[maxi1[2]]){
                    maxi1[2]=j;
                }
            }
            for(int j=0;j<n;j++){
                int x;cin>>x;
                mv[j]=x;
                if(maxi2[0]==-1||x>=mv[maxi2[0]]){
                    maxi2[2]=maxi2[1];
                    maxi2[1]=maxi2[0];
                    maxi2[0]=j;
                }else if(maxi2[1]==-1||x>mv[maxi2[1]]){
                    maxi2[2]=maxi2[1];
                    maxi2[1]=j;
                }else if(maxi2[2]==-1||x>mv[maxi2[2]]){
                    maxi2[2]=j;
                }
            }
            for(int j=0;j<n;j++){
                int x;cin>>x;
                bg[j]=x;
                if(maxi3[0]==-1||x>=bg[maxi3[0]]){
                    maxi3[2]=maxi3[1];
                    maxi3[1]=maxi3[0];
                    maxi3[0]=j;
                }else if(maxi3[1]==-1||x>bg[maxi3[1]]){
                    maxi3[2]=maxi3[1];
                    maxi3[1]=j;
                }else if(maxi3[2]==-1||x>bg[maxi3[2]]){
                    maxi3[2]=j;
                }
            }
    long long maxi=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            for(int k=0;k<3;k++){
               if(maxi1[i]!=maxi2[j] && maxi2[j]!=maxi3[k] &&maxi1[i]!=maxi3[k]){
                  maxi=max(maxi,sk[maxi1[i]] +mv[maxi2[j]]+bg[maxi3[k]]);
            }
        }
    }
}

        cout<<maxi<<"\n";
            
        
    }
    return 0;
}