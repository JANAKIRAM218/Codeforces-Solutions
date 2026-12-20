#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int tc;
  cin>>tc;
  while(tc--){
      int n;
      cin>>n;
      int a=1;
      for(int i=2;i*i<=n;i++){
          if(n%i==0){
              a=n/i;
              break;
          }
          
      }
      int b=n-a;
      
      cout<<a<<" "<<b<<endl;
  }
  
  return 0;
}