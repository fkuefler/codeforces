#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t, n;
  cin >> t;

  while (t--) {
    cin >> n;
    vector<pair<int, int>> arr(n);
    for (auto& [xi, yi] : arr) cin >> xi >> yi;

    sort(arr.begin(), arr.end());

    vector<int> dp(1001);

    for (auto& [xi, yi] : arr) {
      dp[yi] = *max_element(dp.begin(), dp.begin() + yi + 1) + 1;
    }

    cout << *max_element(dp.begin(), dp.end()) << '\n';
  }
}