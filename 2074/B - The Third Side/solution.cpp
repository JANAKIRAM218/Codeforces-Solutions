#include<bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin>>n;
    while(n--){
        int x;
        cin>>x;
        int s=x;
        int sum=0;
        while(x--){
            int ele;
            cin>>ele;
            sum+=ele;
        }
        cout<<sum-s+1<<endl;
    }
  return 0;
}