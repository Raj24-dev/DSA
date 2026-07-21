#include<bits/stdc++.h>
using namespace std;
const int dim=8;
vector<vector<bool>>blocked(dim,vector<bool>(dim));
vector<int>rows_taken(dim);
vector<int>d1(dim*2-1);
vector<int>d2(dim*2-1);
int valid=0;
void search(int c=0){
    if(c==dim){
    
        valid++;
        return;
    }
    for(int r=0;r<dim;r++){
        bool row_open=!rows_taken[r];
        bool diag_open =!d1[r+c]&&!d2[r-c+dim-1];
        if(!blocked[r][c]&&row_open&&diag_open){
            rows_taken[r]=d1[r+c]=d2[r-c+dim-1]=true;
            search(c+1);
            rows_taken[r]=d1[r+c]=d2[r-c+dim-1]=false;
        }
    }

}

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
int n;
for(int r=0;r<dim;r++){
    string row;
    cin>>row;
    for(int c=0;c<dim;c++){blocked[r][c]=row[c]=='*';}
}
search();
cout<<valid<<"\n";
    return 0;
}