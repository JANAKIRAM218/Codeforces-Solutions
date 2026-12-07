#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        if (n % 2 == 0) {
            cout << 2 << " " << n - 3 << " " << 1 << "
";
        } else {
            long long h = (n - 1) / 2;
            if (h % 2 == 0)
                cout << h - 1 << " " << h + 1 << " " << 1 << "
";
            else
                cout << h - 2 << " " << h + 2 << " " << 1 << "
";
        }
    }
    return 0;
}