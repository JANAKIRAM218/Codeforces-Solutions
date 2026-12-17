#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int n;
  cin>>n;
  while(n--){
      int num;
      cin>>num;
      int ans=10;
      while(num>0){
          int lst=num%10;
          ans=min(ans,lst);
          num/=10;
      }
      cout<<ans<<endl;
  }
  return 0;
}