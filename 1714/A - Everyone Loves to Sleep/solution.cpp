#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        int n, h, m;
        cin >> n >> h >> m;
        int hmm=(h*60)+m;
        int min_time=INT_MAX;  
        while(n--){
            int ah,am;
            cin>>ah>>am;
            int ahmm=am+(ah*60);
            int diff=ahmm-hmm;
            
            if(diff<0){
                diff+=1440;
            }
            min_time=min(min_time,diff);
            
        }
        cout<<(min_time/60)<<" "<<min_time%60<<endl;
   
    }
    return 0;
}