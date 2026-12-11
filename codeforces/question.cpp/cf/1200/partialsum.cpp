#include<bits/stdc++.h>
using namespace std;

int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    vector<int>arr={1,2,3,5};
    vector<int>psum(arr.size()+1,0);
    partial_sum(begin(arr),end(arr),begin(psum)+1);
    for(auto it:psum)cout<<it<<" ";
    return 0;
}