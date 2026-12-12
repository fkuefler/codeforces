#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  long long t, n, x;
  cin >> t;

  while (t--) {
    cin >> n >> x;
    vector<long long> arr(n);
    for (long long& a : arr) cin >> a;

    string ans(n, ' ');
    if (arr[n - 1] * x > arr[n - 1] + x) {
      arr[n - 1] *= x;
      ans[n - 1] = '*';
    } else {
      arr[n - 1] += x;
      ans[n - 1] = '+';
    }

    for (int i = n - 2; i >= 0; i--) {
      long long num = arr[i];
      if (num * x > arr[i] && num * x <= arr[i + 1]) {
        arr[i] = num * x;
        ans[i] = '*';
      }
      if (num + x > arr[i] && num + x <= arr[i + 1]) {
        arr[i] = num + x;
        ans[i] = '+';
      }
      if (num == arr[i]) ans[i] = '-';
    }

    bool good = true;
    for (int i = 1; i < n; i++) {
      if (arr[i] < arr[i - 1]) {
        cout << -1 << '\n';
        good = false;
        break;
      }
    }

    if (good) cout << ans << '\n';
  }
}