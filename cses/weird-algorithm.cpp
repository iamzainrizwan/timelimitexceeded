// https://cses.fi/problemset/task/1068
// 3n+1 on odd, n/2 on even. n <= 10^6

#include <iostream>

using std::cin;
using std::cout;
using std::endl;

void num(long long i) {
  if (i == 1) {
    cout << 1 << endl;
  } else if (i % 2 == 0) {
    cout << i << ' ';
    num(i / 2);
  } else {
    cout << i << ' ';
    num(3 * i + 1);
  }
}

int main() {
  long long n;
  cin >> n;
  num(n);
  return 0;
}
