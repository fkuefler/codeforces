#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t, n;
  cin >> t;

  while (t--) {
    cin >> n;
    vector<pair<int, int>> arr;
    for (int i = 1, p; i <= n; i++) {
      cin >> p;
      arr.push_back({p, i});
    }

    sort(arr.begin(), arr.end(), greater<pair<int, int>>());
    arr.insert(arr.begin(), {0, 1});

    long long ans = 0;
    for (int i = 1; i < arr.size(); i++) {
      ans += abs(arr[i].second - arr[i - 1].second);
    }

    cout << ans << '\n';
  }
}