#include <bits/stdc++.h>
using namespace std;

// by the way, this is how you define a 2d vector manually (useful for testing)
vector<vector<int>> grid{
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9},
};

// and this is file
void writeHello() {
  ofstream writer("filename.txt");
  writer << "Hello disk!\n";
}

// input a known number n ints from stdin
void lineInput() {
  int n;
  cin >> n;
  vector<int> nums(n);
  for (int &x : nums) {
    cin >> x;
  }
}
