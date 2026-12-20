#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        int n;
        string s;
        cin>>n>> s;
        int indx = 0;
        for (int i=1;i<n;i++) {
            if (s[i]<=s[indx]) {
                indx=i;
            }
        }
        string ans=s[indx]+s.substr(0,indx)+s.substr(indx+1);
 
        cout<<ans<<endl;
    }
 
    return 0;
}