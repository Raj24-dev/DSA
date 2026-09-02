#include<bits/stdc++.h>
using namespace std;

int main(){
  
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;
    
  
    int count = 1; 
    
    string prev, current;
    
    
    cin >> prev;
    
    for(int i = 1; i < n; i++){
        cin >> current;
    
        if(current != prev) {
            count++;
        }
        
        
        prev = current; 
    }
    
    cout << count << "\n";
    
    return 0;
}