#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int n;
  cin>>n;
  int count=0;
  for(int i=2;i<=n;i++){
      int factors=0;
      int num=i;
      for(int j=2;j*j<=i;j++){
          if(num%j==0){
              factors+=1;
              while(num%j==0){
                  num=num/j;
              }
          }
          
      }
      if(num>1){
              factors+=1;
          }
      
      if(factors==2){
          count+=1;
      }
  }
  
  cout<<count<<endl;
  return 0;
}