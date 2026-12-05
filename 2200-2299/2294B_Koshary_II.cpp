#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  long long t, x, k;
  cin >> t;

  while (t--) {
    cin >> x >> k;

    if (k / 2 * 2 + (k - (k / 2)) * 3 < x ||
        k / 2 * 2 + (k - (k / 2)) * 1 > x) {
      cout << "NO\n";
    } else {
      cout << "YES\n";
    }
  }
}