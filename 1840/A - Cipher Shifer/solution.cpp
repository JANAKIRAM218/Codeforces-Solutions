#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int tc;
    cin>>tc;
    while(tc--){
        string ans="";
        int n;
        cin>>n;
        string str;
        cin>>str;
        int i=0;
        int j=1;
        while(j<str.size()){
            if(str[i]==str[j]){
                ans+=str[i];
                i=j+1;
                j=i+1;
            }
            else{
                j++;
                
            }
            
            
        }
        cout<<ans<<endl;
        
    }
  return 0;
}