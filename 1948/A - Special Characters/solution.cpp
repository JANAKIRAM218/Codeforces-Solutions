#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int tc;
  cin>>tc;
  while(tc--){
      int n;
      cin>>n;
      if(n%2!=0){
          cout<<"NO"<<endl;
      }
      else{
          cout<<"YES"<<endl;
          string s="";
          bool check=true;
          string f="AA";
          string b="BB";
          for(int i=0;i<n;i+=2){
              if(check){
                  s+=f;
              }
              else{
                  s+=b;
              }
              
              check=!check;
          }
          cout<<s<<endl;
      }
  }
  return 0;
}