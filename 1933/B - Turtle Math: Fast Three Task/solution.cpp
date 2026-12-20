#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int sum=0;
        bool check=false;
        for(int i=0;i<n;i++){
            int ele;
            cin>>ele;
            sum+=ele;
            if(ele%3==1){
                check=true;
            }
            
        }
        if(sum%3==0){
            cout<<0<<endl;
        }
        else if(sum%3==1){
            if(check){
            cout<<1<<endl;
 
            }
            else{
                cout<<2<<endl;
            }
            
        }
        else{
            cout<<1<<endl;
        }
    }
  return 0;
}