#include<bits/stdc++.h>
using namespace std;
 vector<string> createGrid(int m, int n) {
        vector<string>s;
        for(int i=0;i<n;i++)s[0][i]='.';
        for(int i=0;i<m;i++)s[i][n-1]='.';
        for(int i=1;i<m-1;m++){
            for(int j=0;j<n-1;j++){
                s[i][j]='#';
            }
        }
        return s;
    }
int main(){
    vector<string>p=createGrid(4,5);
    for(int i=0;i<4;i++){
        for(int j=0;j<5;j++){
            cout<<p[i][j];
        }
        cout<<endl;
    }
    return 0;
}