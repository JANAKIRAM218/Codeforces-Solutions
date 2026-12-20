#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int nm;
  cin>>nm;
  int n=nm;
  vector<int> org;
  while(nm--){
      int ele;
      cin>>ele;
      org.push_back(ele);
    
      
      
  }
  vector<int> cp=org;
  sort(cp.begin(),cp.end());
  int count=0;
  for( int i=0;i<n;i++){
    //   cout<<org[i]<<" "<<cp[i]<<endl;
      if(org[i]!=cp[i]){
          count+=1;
      }
  }
  if(count==0){
      cout<<"yes"<<endl;
      cout<<1<<" "<<1<<endl;
      return 0;
  }
  int front=0;
  for(int i=0;i<n;i++){
      if(cp[i]!=org[i]){
          front=i;
          break;
      }
  }
  int back=n-1;
  for(int i=n-1;i>=0;i--){
      if(cp[i]!=org[i]){
          back=i;
          break;
      }
      
  }
  
  reverse(org.begin()+front,org.begin()+back+1);
  
  if(cp==org){
      cout<<"yes"<<endl;
      cout<<front+1<<" "<<back+1<<endl;
  }
  else{
      cout<<"no"<<endl;
  }
  return 0;
}