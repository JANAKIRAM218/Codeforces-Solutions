#include<bits/stdc++.h>
using namespace std;
 
int main() {
      int tc;
      cin>>tc;
      while(tc--){
          int n,a,b;
          cin>>n>>a>>b;
          int f=n-a;
          int s=n-b;
          if(s % 2 == 0 && (a <= b || f % 2 == 0)){
              cout<<"YES"<<endl;
          }
          else{
              cout<<"NO"<<endl;
          }
          
          
          
      }
  return 0;
}