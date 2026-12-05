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

    int ans = 1;

    for (int i = n - 2; i >= 0; i--) {
      while (i + 1 < s.size() && s[i] != s[i + 1]) s.erase(s.begin() + i + 1);
    }

    cout << s.size() << '\n';
  }
}