#include<bits/stdc++.h>
using namespace std;

    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<bool>c(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int v=lights[i];
                int left=max(0,i-v);
                int right=min(n-1,i+v);
                for(int j=left;j<=right;j++){
                     
                    c[j]=true;
                }
            }
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(!c[i]){
                count++;
                i+=2;
            }
        }
        return count;
    }
int main(){
    int n = 500;
vector<int> lights(n);
for(int i=0;i<n;i++) lights[i] = n; 
cout<<minLights(lights);
}