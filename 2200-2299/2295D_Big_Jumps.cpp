#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t, n;
  cin >> t;

  while (t--) {
    string s;
    cin >> n >> s;

    long long ans = 0;
    int lasth = -1, lastv = -1;
    if (s[0] == 'U' || s[0] == 'D') {
      lastv = 0;
    } else {
      lasth = 0;
    }

    for (int i = 1; i < n; i++) {
      if (s[i] == 'U' || s[i] == 'D') {
        if (s[i] != s[i - 1]) {
          ans += i - lasth - 1;
        }
        lastv = i;
      } else {
        if (s[i] != s[i - 1]) {
          ans += i - lastv - 1;
        }
        lasth = i;
      }
    }

    cout << ans << '\n';
  }
}