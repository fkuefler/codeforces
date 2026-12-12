#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t, n;
  cin >> t;

  while (t--) {
    cin >> n;
    int ans = 20;
    for (int i = 0, a; i < n; i++) {
      cin >> a;
      if (a % 3 != 2) ans = min(ans, a);
    }

    cout << (ans == 20 ? -1 : ans) << '\n';
  }
}