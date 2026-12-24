// https://cses.fi/problemset/task/1083
// given nums from 1, 2, ... n, missing 1. find it
// n <= 2 * 10^5

#include <bits/stdc++.h>
#include <set>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> nums(n - 1);
  for (int &x : nums) {
    cin >> x;
  }
  set<int> numSet(nums.begin(), nums.end());

  for (int i = 1; i <= n; i++) {
    if (!numSet.contains(i))
      cout << i << endl;
  }
  return 0;
}
