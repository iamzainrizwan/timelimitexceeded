// https://cses.fi/problemset/task/1069
// maximum length substring including only 1 char
// n <= 10^6

#include <bits/stdc++.h>

using namespace std;

int main() {
  string line;
  cin >> line;
  int n = line.length();
  // O(n) idea - linear scan (?)
  int longest = 1;
  int current = 1;
  for (int i = 1; i < n; i++) {
    if (line[i] == line[i - 1]) {
      current++;
    } else {
      current = 1;
    }
    longest = max(longest, current);
  }
  cout << longest << endl;
  return 0;
}
