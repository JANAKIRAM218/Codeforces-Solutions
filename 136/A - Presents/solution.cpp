#include<bits/stdc++.h>
using namespace std;
 
int main() {
  int n;
  cin>>n;
  vector<int> vec;
  for(int i=0;i<n;i++){
      int ele;
      cin>>ele;
      vec.push_back(ele);
  }
  map<int,int> mp;
  for(int i=0;i<n;i++){
      mp[vec[i]]=i+1;
  }
  for(auto [key,value]:mp){
      cout<<value<<" ";
  }
  return 0;
}
 