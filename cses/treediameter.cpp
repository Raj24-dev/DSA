#include<bits/stdc++.h>
using namespace std;
// struct Tree{
//     Tree* left;
//     Tree* right;
//     int val;
// };
class Tree{
 int val;
 Tree*left;
 Tree*right;
 Tree(int val){
    this->val=val;
    this->left=NULL;
    this->right=NULL;
 }
 Tree(int x,Tree *left,Tree*right):
    val(x),left(left),right(right);
 
};
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);

    int t;cin>>t;
    Tree* root;
    while(t--){
        int a,b;
        cin>>a>>b;

    }
    return 0;
}