//Space Complexity - O(m+n)
//Time Complexity - O(m(m+n))
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int m ,n;
    cin >> n >> m;

    string x, s;
    cin >> x >> s;
    int operations = 0;
    int flag = 0;
    
    while(true) {

        if(x.find(s) != string::npos) {
            flag = 1;
            cout << operations << endl;
            break;
        }

        if(x.size() >= m+n-1) {
            cout << -1 << endl;
            break;
        }

        else {
            x += x;
            operations++;
        }
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}