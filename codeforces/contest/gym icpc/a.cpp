#include<bits/stdc++.h>
using namespace std;


string a="WrongProblem";
string b="SameProblem";
string c="UnreasonableProblemArrangement";
string d="UnreasonableLimitForProblem";
string e="WeakTestsForProblem";
string f="BadProblem";
int main(){

ios::sync_with_stdio(false);
cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
         int count=0;
         while(n--){
            string s;
            cin>>s;
            
            if((s.find(a)==0)&& s.size()==a.size()+1&&s.back()>='A'&&s.back()<='L'){
               count+=100;
            }else if((s.find(b)==0)&& s.size()==b.size()+1&&s.back()>='A'&&s.back()<='L'){
                 count+=30;
            }
            else if((s.find(c)==0)&& s.size()==c.size()){
                 count+=10;
            }else if((s.find(d)==0)&& s.size()==d.size()+1&&s.back()>='A'&&s.back()<='L'){
                count+=5;
            }else if((s.find(e)==0)&& s.size()==e.size()+1&&s.back()>='A'&&s.back()<='L'){
                 count+=3;
            }else if((s.find(f)==0)&& s.size()==f.size()+1&&s.back()>='A'&&s.back()<='L'){
                count+=1;
            }else {
                count+=0;
            }
           }

         
         if(count>p){
            cout<<"Joker"<<"\n";
         }else{
            cout<<"Judger"<<"\n";
         }


    }
    return 0;
}