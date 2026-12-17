/*
Time Complexity - O(m(m+n))
Space Complexity - O(m+n)
*/

#include <bits/stdc++.h>
using namespace std;

void solve() {
    
    
   int n, m;
   string x, s;

   cin >> n >> m;
   cin >> x;
   cin >> s;

   int operations = 0;
   

 /* 
  The approach used here is brute force and string doubling.

  The solution involves doubling the original string x of length n
  until |x| >= n + m - 1 or until s is found.

  Why n + m - 1?

  The length of the original string x is n. Even after successive
  doublings, the same pattern repeats every n characters.

  The pattern starting at index n will be the same as the
  pattern starting at index 0.

  Now, the size of string s is m.

  In the worst case, even if s starts at index n - 1,
  it needs m - 1 more characters to accommodate itself.

  That's why |x| >= n + m - 1 is our stopping condition.

  If s is still not found, further doubling will only
  repeat the same patterns.
*/

    while(true) {

        if(x.find(s) != string::npos) {
            cout << operations << endl;;
            return ;
            
        }
        

        if(x.size() >= m+n-1) {
            break;
        }

        
            x +=x;
            operations++;
        


    }

    cout << -1 << endl;
    return;
   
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