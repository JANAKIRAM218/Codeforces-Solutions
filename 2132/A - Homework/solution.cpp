#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int tc;
    cin>>tc;
    while(tc--){
        int na,nb;
        string a,b,OP;
       cin>>na>>a>>nb>>b>>OP;
       string front="";
       string last="";
       int idx=0;
       for(auto i:OP){
           if(i=='D'){
               last+=b[idx];
           }
           else{
               front=b[idx]+front;
           }
           idx++;
       }
       cout<<front<<a<<last<<endl;
    }
 
  return 0;
}