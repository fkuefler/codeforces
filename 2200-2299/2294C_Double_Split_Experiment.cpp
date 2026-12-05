#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t, n;
  cin >> t;

  while (t--) {
    cin >> n;
    vector<int> arr(n);
    for (int& a : arr) cin >> a;

    map<long long, long long> m;
    m[arr[0]]++;

    long long ans = 0, p = arr[0], S = accumulate(arr.begin(), arr.end(), 0LL);
    for (int i = 1; i < n - 1; i++) {
      p += arr[i];
      if (S - p == -1) {
        if (p == 0) ans += i;
      } else {
        long long t = p / (S - p + 1);
        if ((S - p + 1) * t == p) ans += m[t];
      }
      m[p]++;
    }

    cout << ans << '\n';
  }
}